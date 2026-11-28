/*
 * XREFs of TcpProcessConnectCompleteLoopback @ 0x1C00AE8F0
 * Callers:
 *     TcpCreateAndConnectTcbComplete @ 0x1C0032964 (TcpCreateAndConnectTcbComplete.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C0032DD0 (TcpCreateAndAcceptTcbComplete.c)
 * Callees:
 *     TcpUpdatePathInfoTcb @ 0x1C000A7F0 (TcpUpdatePathInfoTcb.c)
 *     TcpFindAndReferenceTcbHelper @ 0x1C0029F90 (TcpFindAndReferenceTcbHelper.c)
 *     TcpDereferenceTcb @ 0x1C00592E4 (TcpDereferenceTcb.c)
 *     TcpCanEnableLoopbackFastPath @ 0x1C00AEA88 (TcpCanEnableLoopbackFastPath.c)
 *     NlppIsCachedPathInformationValid @ 0x1C00AF1EC (NlppIsCachedPathInformationValid.c)
 *     TcpFindAndReferenceLocalDestinationAddress @ 0x1C00B0480 (TcpFindAndReferenceLocalDestinationAddress.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     Template_pq @ 0x1C0117474 (Template_pq.c)
 */

void __fastcall TcpProcessConnectCompleteLoopback(unsigned int *SpinLock)
{
  __int64 v2; // rax
  __int64 v3; // r15
  _LIST_ENTRY **v4; // rsi
  char CanEnableLoopbackFastPath; // bl
  char v6; // al
  KSPIN_LOCK v7; // rbx
  __int64 v8; // rax
  ULONG CurrentProcessorNumber; // eax
  int v10; // [rsp+30h] [rbp-50h]
  int v11; // [rsp+34h] [rbp-4Ch]
  _QWORD v12[6]; // [rsp+38h] [rbp-48h] BYREF
  _QWORD v13[2]; // [rsp+68h] [rbp-18h] BYREF

  if ( !(unsigned __int8)NlppIsCachedPathInformationValid(SpinLock[163], *((_QWORD *)SpinLock + 3)) )
    TcpUpdatePathInfoTcb((__int64)SpinLock);
  if ( *((_QWORD *)SpinLock + 3) && (*((_BYTE *)SpinLock + 578) & 0x10) == 0 )
  {
    v2 = TcpFindAndReferenceLocalDestinationAddress((PKSPIN_LOCK)SpinLock);
    v3 = v2;
    if ( v2 )
    {
      v4 = TcpFindAndReferenceTcbHelper(
             *((_QWORD *)SpinLock + 2),
             v2,
             *((_WORD *)SpinLock + 57),
             **(_LIST_ENTRY ****)(**((_QWORD **)SpinLock + 3) + 16LL),
             *((_WORD *)SpinLock + 56));
      if ( v4 )
      {
        CanEnableLoopbackFastPath = TcpCanEnableLoopbackFastPath((PKSPIN_LOCK)SpinLock);
        v6 = TcpCanEnableLoopbackFastPath((PKSPIN_LOCK)v4);
        if ( CanEnableLoopbackFastPath && v6 )
        {
          _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v4);
          *((_WORD *)v4 + 289) |= 0x10u;
          v4[4] = (_LIST_ENTRY *)SpinLock;
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v4);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
          *((_WORD *)SpinLock + 289) |= 0x10u;
          *((_QWORD *)SpinLock + 4) = v4;
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
        }
        else
        {
          if ( (SpinLock[29] & 1) != 0 )
          {
            CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
            ++*((_QWORD *)TcpipPerfDiagCounters + 11 * CurrentProcessorNumber + 9);
          }
          TcpDereferenceTcb((__int64)v4);
          if ( v11 < 0 || v10 < 0 )
            _InterlockedExchange(&TcpLoopbackFastPathFailedByWFP, 1);
          else
            _InterlockedExchange(&TcpLoopbackFastPathFailedBySocketOption, 1);
        }
        if ( dword_1C01B8064 == 1
          && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 289) & 0x1000) != 0)
          && (dword_1C01BECB4 & 0x1000) != 0 )
        {
          v13[0] = SpinLock;
          v13[1] = 0LL;
          Template_pq(4096LL, &TCP_LOOPBACK_FASTPATH_FAIL_REASON, v13, SpinLock);
        }
      }
      v7 = *((_QWORD *)SpinLock + 2);
      memset(&v12[1], 0, 0x28uLL);
      v12[0] = *(_QWORD *)(v7 + 40);
      v8 = *(_QWORD *)(v7 + 48);
      v12[3] = v3;
      (*(void (__fastcall **)(_QWORD *))(v8 + 184))(v12);
    }
  }
  else
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  }
}
