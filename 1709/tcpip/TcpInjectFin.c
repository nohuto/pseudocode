/*
 * XREFs of TcpInjectFin @ 0x1C0127BA4
 * Callers:
 *     InetInspectInjectRemoteDisconnect @ 0x1C011D120 (InetInspectInjectRemoteDisconnect.c)
 * Callees:
 *     TcpAllowFin @ 0x1C0003BCC (TcpAllowFin.c)
 *     TcpTotalInOrderTcbInput @ 0x1C0003C28 (TcpTotalInOrderTcbInput.c)
 *     TcpQueryMicrosecondCount @ 0x1C002DD30 (TcpQueryMicrosecondCount.c)
 *     TcpFlushDelay @ 0x1C004DD60 (TcpFlushDelay.c)
 *     TcpTcbHeaderSend @ 0x1C004E2F0 (TcpTcbHeaderSend.c)
 *     TcpTcbReassemblyEmptyList @ 0x1C00AA420 (TcpTcbReassemblyEmptyList.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     McTemplateK0pqqzq @ 0x1C0120700 (McTemplateK0pqqzq.c)
 *     TcpTcbReassemblyDsackPending @ 0x1C0121D40 (TcpTcbReassemblyDsackPending.c)
 *     McTemplateK0ppppqpqqqq @ 0x1C01220B0 (McTemplateK0ppppqpqqqq.c)
 *     TcpDelayOrScheduleAck @ 0x1C0127844 (TcpDelayOrScheduleAck.c)
 *     TcpFlushNetBufferLists @ 0x1C0137830 (TcpFlushNetBufferLists.c)
 */

void __fastcall TcpInjectFin(PKSPIN_LOCK SpinLock)
{
  KIRQL v2; // al
  unsigned int LockArray_high; // r12d
  KIRQL v4; // r14
  unsigned __int64 MicrosecondCount; // rax
  __int16 v6; // r13
  unsigned __int64 v7; // r15
  __int64 v8; // rcx
  __int64 v9; // rdx
  KSPIN_LOCK *v10; // rcx
  __int64 v11; // [rsp+40h] [rbp-41h]
  GUID v12; // [rsp+78h] [rbp-9h] BYREF
  GUID v13; // [rsp+88h] [rbp+7h] BYREF
  GUID v14; // [rsp+98h] [rbp+17h] BYREF

  v2 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v4 = v2;
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  v6 = *((_WORD *)SpinLock + 60);
  v7 = MicrosecondCount / 0x3E8;
  if ( (v6 & 2) != 0 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
      && (dword_1C01F6F34 & 0x800) != 0 )
    {
      *(_QWORD *)v12.Data4 = 0LL;
      *(_QWORD *)&v12.Data1 = SpinLock;
      McTemplateK0ppppqpqqqq(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_TCB_INJECT_FIN_FAILURE,
        &v12,
        SpinLock,
        0LL,
        0LL,
        0LL,
        0,
        0LL,
        0,
        0,
        0,
        0);
    }
    KeReleaseSpinLock(SpinLock, v4);
  }
  else
  {
    *((_DWORD *)SpinLock + 29) &= ~0x40u;
    *((_WORD *)SpinLock + 60) = v6 | 8;
    TcpAllowFin((__int64)SpinLock);
    if ( (v6 & 8) == 0 )
    {
      if ( (SpinLock[15] & 0x10) != 0 )
      {
        TcpTcbReassemblyEmptyList((__int64)SpinLock);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
          && (Microsoft_Windows_TCPIPEnableBits & 0x400000) != 0 )
        {
          *(_QWORD *)v13.Data4 = 0LL;
          *(_QWORD *)&v13.Data1 = SpinLock;
          McTemplateK0pqqzq(
            &MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_FLUSH_REASSEMBLY,
            &v13,
            SpinLock,
            *((_DWORD *)SpinLock + 31),
            0,
            L"FIN injected",
            0);
        }
      }
      if ( (*((_DWORD *)SpinLock + 29) & 4) != 0 && !TcpTotalInOrderTcbInput(SpinLock) )
      {
        if ( TcpTcbReassemblyDsackPending(v8) )
        {
          LOBYTE(v9) = 16;
          TcpTcbHeaderSend(v10, v9, v4);
          return;
        }
        TcpDelayOrScheduleAck((__int64)v10, LockArray_high, v7, 1);
      }
    }
    if ( (*((_DWORD *)SpinLock + 29) & 0x2000000) != 0 )
    {
      KeReleaseSpinLockFromDpcLevel(SpinLock);
      TcpFlushDelay(LockArray_high, (unsigned int)v7);
    }
    else
    {
      KeReleaseSpinLockFromDpcLevel(SpinLock);
      TcpFlushNetBufferLists(LockArray_high);
    }
    KeLowerIrql(v4);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x800000) != 0 )
    {
      LODWORD(v11) = 0;
      *(_QWORD *)v14.Data4 = 0LL;
      *(_QWORD *)&v14.Data1 = SpinLock;
      McTemplateK0ppppqpqqqq(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_TCB_INJECT_FIN_COMPLETE,
        &v14,
        SpinLock,
        0LL,
        0LL,
        LockArray_high,
        v11,
        0LL,
        0,
        0,
        0,
        0);
    }
  }
}
