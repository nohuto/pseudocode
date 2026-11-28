/*
 * XREFs of TcpInjectFin @ 0x1C011D364
 * Callers:
 *     InetInspectInjectRemoteDisconnect @ 0x1C0113F20 (InetInspectInjectRemoteDisconnect.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0005854 (TcpQueryMicrosecondCount.c)
 *     TcpFlushDelay @ 0x1C0048FC0 (TcpFlushDelay.c)
 *     TcpTcbHeaderSend @ 0x1C004CF40 (TcpTcbHeaderSend.c)
 *     TcpTotalInOrderTcbInput @ 0x1C0058044 (TcpTotalInOrderTcbInput.c)
 *     TcpAllowFin @ 0x1C0058070 (TcpAllowFin.c)
 *     TcpDelayOrScheduleAck @ 0x1C006EAAC (TcpDelayOrScheduleAck.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     TcpTcbReassemblyDsackPending @ 0x1C0117368 (TcpTcbReassemblyDsackPending.c)
 *     Template_pqqzq @ 0x1C0117A58 (Template_pqqzq.c)
 *     Template_ppppqpqqqq @ 0x1C011C27C (Template_ppppqpqqqq.c)
 *     TcpTcbReassemblyEmptyList @ 0x1C0127C5C (TcpTcbReassemblyEmptyList.c)
 *     TcpFlushNetBufferLists @ 0x1C012C69C (TcpFlushNetBufferLists.c)
 */

void __fastcall TcpInjectFin(PKSPIN_LOCK SpinLock)
{
  KIRQL v2; // al
  unsigned int LockArray_high; // r12d
  KIRQL v4; // r15
  __int64 v5; // rcx
  unsigned __int64 MicrosecondCount; // r13
  __int16 v7; // ax
  unsigned __int64 v8; // r13
  char v9; // bl
  __int64 v10; // rcx
  __int64 v11; // rcx
  KSPIN_LOCK *v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // [rsp+40h] [rbp-41h]
  GUID v15; // [rsp+78h] [rbp-9h] BYREF
  GUID v16; // [rsp+88h] [rbp+7h] BYREF
  GUID v17; // [rsp+98h] [rbp+17h] BYREF

  v2 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v4 = v2;
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  v7 = *((_WORD *)SpinLock + 60);
  v8 = MicrosecondCount / 0x3E8;
  if ( (v7 & 2) != 0 )
  {
    if ( dword_1C01B8064 == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 289) & 0x1000) != 0)
      && (dword_1C01BECB4 & 0x800) != 0 )
    {
      *(_QWORD *)v16.Data4 = 0LL;
      *(_QWORD *)&v16.Data1 = SpinLock;
      Template_ppppqpqqqq(v5, &TCP_TCB_INJECT_FIN_FAILURE, &v16, SpinLock, 0LL, 0LL, 0LL, 0, 0LL, 0, 0, 0, 0);
    }
    KeReleaseSpinLock(SpinLock, v4);
  }
  else
  {
    *((_DWORD *)SpinLock + 29) &= ~0x40u;
    *((_WORD *)SpinLock + 60) = v7 | 8;
    v9 = ~((unsigned __int8)v7 >> 3);
    TcpAllowFin((__int64)SpinLock);
    if ( (v9 & 1) != 0 )
    {
      if ( (SpinLock[15] & 0x10) != 0 )
      {
        TcpTcbReassemblyEmptyList(SpinLock);
        if ( dword_1C01B8064 == 1
          && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 289) & 0x1000) != 0)
          && (Microsoft_Windows_TCPIPEnableBits & 0x400000) != 0 )
        {
          *(_QWORD *)v15.Data4 = 0LL;
          *(_QWORD *)&v15.Data1 = SpinLock;
          Template_pqqzq(v10, &TCP_FLUSH_REASSEMBLY, &v15, SpinLock, *((_DWORD *)SpinLock + 31), 0, L"FIN injected", 0);
        }
      }
      if ( (*((_DWORD *)SpinLock + 29) & 4) != 0 && !TcpTotalInOrderTcbInput(SpinLock) )
      {
        if ( TcpTcbReassemblyDsackPending(v11) )
        {
          TcpTcbHeaderSend(v12, 16, v4);
          return;
        }
        TcpDelayOrScheduleAck((__int64)v12, LockArray_high, (unsigned int)v8, 1LL);
      }
    }
    if ( (*((_DWORD *)SpinLock + 29) & 0x2000000) != 0 )
    {
      KeReleaseSpinLockFromDpcLevel(SpinLock);
      TcpFlushDelay(LockArray_high, (unsigned int)v8);
    }
    else
    {
      KeReleaseSpinLockFromDpcLevel(SpinLock);
      TcpFlushNetBufferLists(LockArray_high);
    }
    KeLowerIrql(v4);
    if ( dword_1C01B8064 == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 289) & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x800000) != 0 )
    {
      LODWORD(v14) = 0;
      *(_QWORD *)v17.Data4 = 0LL;
      *(_QWORD *)&v17.Data1 = SpinLock;
      Template_ppppqpqqqq(
        v13,
        &TCP_TCB_INJECT_FIN_COMPLETE,
        &v17,
        SpinLock,
        0LL,
        0LL,
        LockArray_high,
        v14,
        0LL,
        0,
        0,
        0,
        0);
    }
  }
}
