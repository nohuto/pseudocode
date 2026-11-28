/*
 * XREFs of TcpProcessConnectCompleteLoopback @ 0x1C00B6E20
 * Callers:
 *     TcpCreateAndConnectTcbComplete @ 0x1C0017868 (TcpCreateAndConnectTcbComplete.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C00B5250 (TcpCreateAndAcceptTcbComplete.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x1C000AC98 (TcpDereferenceTcb.c)
 *     NlppIsCachedPathInformationValid @ 0x1C0038E20 (NlppIsCachedPathInformationValid.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0059000 (TcpUpdatePathInfoTcb.c)
 *     TcpCanEnableLoopbackFastPath @ 0x1C00B6FB8 (TcpCanEnableLoopbackFastPath.c)
 *     TcpFindAndReferenceTcbHelper @ 0x1C00B7130 (TcpFindAndReferenceTcbHelper.c)
 *     TcpFindAndReferenceLocalDestinationAddress @ 0x1C00B7B4C (TcpFindAndReferenceLocalDestinationAddress.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     Template_pq @ 0x1C011ABDC (Template_pq.c)
 */

void __fastcall TcpProcessConnectCompleteLoopback(unsigned __int16 *SpinLock)
{
  int v2; // r14d
  __int64 v3; // rax
  __int64 v4; // r15
  __int64 v5; // rsi
  char CanEnableLoopbackFastPath; // bl
  char v7; // al
  KSPIN_LOCK v8; // rbx
  __int64 v9; // rax
  ULONG CurrentProcessorNumber; // eax
  int v11; // [rsp+30h] [rbp-50h]
  int v12; // [rsp+34h] [rbp-4Ch]
  _QWORD v13[6]; // [rsp+38h] [rbp-48h] BYREF
  _QWORD v14[2]; // [rsp+68h] [rbp-18h] BYREF

  v2 = -1;
  if ( !NlppIsCachedPathInformationValid(*((_DWORD *)SpinLock + 43), *((_DWORD **)SpinLock + 3)) )
    TcpUpdatePathInfoTcb((__int64)SpinLock, 0LL);
  if ( *((_QWORD *)SpinLock + 3) && (SpinLock[293] & 0x10) == 0 )
  {
    v3 = TcpFindAndReferenceLocalDestinationAddress((PKSPIN_LOCK)SpinLock);
    v4 = v3;
    if ( v3 )
    {
      v5 = TcpFindAndReferenceTcbHelper(
             *((_QWORD *)SpinLock + 2),
             v3,
             SpinLock[57],
             **(_QWORD **)(**((_QWORD **)SpinLock + 3) + 16LL),
             SpinLock[56]);
      if ( v5 )
      {
        CanEnableLoopbackFastPath = TcpCanEnableLoopbackFastPath((PKSPIN_LOCK)SpinLock);
        v7 = TcpCanEnableLoopbackFastPath((PKSPIN_LOCK)v5);
        if ( CanEnableLoopbackFastPath && v7 )
        {
          _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v5);
          *(_WORD *)(v5 + 586) |= 0x10u;
          *(_QWORD *)(v5 + 32) = SpinLock;
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v5);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
          SpinLock[293] |= 0x10u;
          *((_QWORD *)SpinLock + 4) = v5;
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
        }
        else
        {
          if ( (*((_DWORD *)SpinLock + 29) & 1) != 0 )
          {
            CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
            ++*((_QWORD *)TcpipPerfDiagCounters + 11 * CurrentProcessorNumber + 9);
          }
          TcpDereferenceTcb(v5);
          if ( v11 < 0 || v12 < 0 )
          {
            v2 = 1;
            _InterlockedExchange(&TcpLoopbackFastPathFailedByWFP, 1);
          }
          else
          {
            v2 = 0;
            _InterlockedExchange(&TcpLoopbackFastPathFailedBySocketOption, 1);
          }
        }
        if ( dword_1C01C9064 == 1
          && (!TcpipTraceFiltersExist || (SpinLock[293] & 0x1000) != 0)
          && (dword_1C01CFF34 & 0x1000) != 0 )
        {
          v14[0] = SpinLock;
          v14[1] = 0LL;
          Template_pq(4096LL, &TCP_LOOPBACK_FASTPATH_FAIL_REASON, v14, SpinLock, v2);
        }
      }
      v8 = *((_QWORD *)SpinLock + 2);
      memset(&v13[1], 0, 0x28uLL);
      v13[0] = *(_QWORD *)(v8 + 40);
      v9 = *(_QWORD *)(v8 + 48);
      v13[3] = v4;
      (*(void (__fastcall **)(_QWORD *))(v9 + 184))(v13);
    }
  }
  else
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  }
}
