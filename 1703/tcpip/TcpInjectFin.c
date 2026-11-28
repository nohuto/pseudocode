/*
 * XREFs of TcpInjectFin @ 0x1C0122B50
 * Callers:
 *     InetInspectInjectRemoteDisconnect @ 0x1C0116F60 (InetInspectInjectRemoteDisconnect.c)
 * Callees:
 *     TcpAllowFin @ 0x1C000154C (TcpAllowFin.c)
 *     TcpTotalInOrderTcbInput @ 0x1C000170C (TcpTotalInOrderTcbInput.c)
 *     TcpFlushDelay @ 0x1C0022250 (TcpFlushDelay.c)
 *     TcpTcbHeaderSend @ 0x1C002E680 (TcpTcbHeaderSend.c)
 *     TcpQueryMicrosecondCount @ 0x1C00607BC (TcpQueryMicrosecondCount.c)
 *     TcpDelayOrScheduleAck @ 0x1C0077208 (TcpDelayOrScheduleAck.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     TcpTcbReassemblyDsackPending @ 0x1C011AB40 (TcpTcbReassemblyDsackPending.c)
 *     Template_pqqzq @ 0x1C011B3B0 (Template_pqqzq.c)
 *     Template_ppppqpqqqq @ 0x1C01217C4 (Template_ppppqpqqqq.c)
 *     TcpTcbReassemblyEmptyList @ 0x1C012C6BC (TcpTcbReassemblyEmptyList.c)
 *     TcpFlushNetBufferLists @ 0x1C0130FB8 (TcpFlushNetBufferLists.c)
 */

void __fastcall TcpInjectFin(PKSPIN_LOCK SpinLock)
{
  KIRQL v2; // al
  unsigned int LockArray_high; // r15d
  KIRQL v4; // r14
  unsigned __int64 MicrosecondCount; // rax
  __int64 v6; // rcx
  __int16 v7; // r13
  unsigned __int64 v8; // r12
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rdx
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
    if ( dword_1C01DE0A4 == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
      && (dword_1C01E4FD4 & 0x800) != 0 )
    {
      *(_QWORD *)v15.Data4 = 0LL;
      *(_QWORD *)&v15.Data1 = SpinLock;
      Template_ppppqpqqqq(v6, &TCP_TCB_INJECT_FIN_FAILURE, &v15, SpinLock, 0LL, 0LL, 0LL, 0, 0LL, 0, 0, 0, 0);
    }
    KeReleaseSpinLock(SpinLock, v4);
  }
  else
  {
    *((_DWORD *)SpinLock + 29) &= ~0x40u;
    *((_WORD *)SpinLock + 60) = v7 | 8;
    TcpAllowFin((__int64)SpinLock);
    if ( (v7 & 8) == 0 )
    {
      if ( (SpinLock[15] & 0x10) != 0 )
      {
        TcpTcbReassemblyEmptyList(SpinLock);
        if ( dword_1C01DE0A4 == 1
          && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
          && (Microsoft_Windows_TCPIPEnableBits & 0x400000) != 0 )
        {
          *(_QWORD *)v16.Data4 = 0LL;
          *(_QWORD *)&v16.Data1 = SpinLock;
          Template_pqqzq(v9, &TCP_FLUSH_REASSEMBLY, &v16, SpinLock, *((_DWORD *)SpinLock + 31), 0, L"FIN injected", 0);
        }
      }
      if ( (*((_DWORD *)SpinLock + 29) & 4) != 0 && !TcpTotalInOrderTcbInput(SpinLock) )
      {
        if ( TcpTcbReassemblyDsackPending(v10) )
        {
          LOBYTE(v11) = 16;
          TcpTcbHeaderSend(v12, v11, v4);
          return;
        }
        TcpDelayOrScheduleAck((__int64)v12, LockArray_high, v8, 1);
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
    if ( dword_1C01DE0A4 == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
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
