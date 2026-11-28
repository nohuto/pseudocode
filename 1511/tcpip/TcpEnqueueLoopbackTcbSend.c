/*
 * XREFs of TcpEnqueueLoopbackTcbSend @ 0x1C0116534
 * Callers:
 *     TcpDisconnectLoopbackTcb @ 0x1C0119120 (TcpDisconnectLoopbackTcb.c)
 * Callees:
 *     TcpUpdatePathInfoTcb @ 0x1C000A7F0 (TcpUpdatePathInfoTcb.c)
 *     TcpAbortTcbDelivery @ 0x1C0059338 (TcpAbortTcbDelivery.c)
 *     InetInspectOffload @ 0x1C00AEB34 (InetInspectOffload.c)
 *     NlppIsCachedPathInformationValid @ 0x1C00AF1EC (NlppIsCachedPathInformationValid.c)
 *     TcpLoopbackTcbSend @ 0x1C00AF5B0 (TcpLoopbackTcbSend.c)
 *     TcpSignalExternalPageableEvent @ 0x1C0116D48 (TcpSignalExternalPageableEvent.c)
 */

__int64 __fastcall TcpEnqueueLoopbackTcbSend(__int64 SpinLock, __int64 a2)
{
  KIRQL v5; // bp
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // r8
  int v9; // eax
  __int64 v10; // rax
  KSPIN_LOCK v11; // rcx
  __int64 v12; // rax
  __int64 v13; // [rsp+58h] [rbp-20h]

  if ( KeGetCurrentIrql() < 2u )
    TcpSignalExternalPageableEvent();
  if ( (*(_DWORD *)(a2 + 16) & 1) != 0 )
    return 3221225485LL;
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  v6 = *(_DWORD *)(SpinLock + 108);
  if ( v6 != 4 && v6 != 7 )
  {
    if ( (*(_DWORD *)(SpinLock + 116) & 0x200) != 0 )
      v7 = -1073741299;
    else
      v7 = (*(_DWORD *)(SpinLock + 116) & 0x400) != 0 ? -1073741247 : -1073741436;
    goto LABEL_21;
  }
  if ( !NlppIsCachedPathInformationValid(*(_DWORD *)(SpinLock + 652), *(_DWORD **)(SpinLock + 24)) )
    TcpUpdatePathInfoTcb(SpinLock);
  v9 = InetInspectOffload(
         *(_QWORD *)(SpinLock + 632),
         *(_WORD *)(*(_QWORD *)(SpinLock + 16) + 24LL),
         v8,
         *(_WORD *)(SpinLock + 112),
         *(_WORD *)(SpinLock + 114),
         *(__int64 **)(SpinLock + 24),
         *(_QWORD *)(SpinLock + 656),
         0,
         1,
         0LL,
         0,
         v13,
         0LL);
  if ( !*(_QWORD *)(SpinLock + 656) || v9 < 0 )
  {
    v7 = -1073741247;
    TcpAbortTcbDelivery(SpinLock, -1073741247);
    goto LABEL_21;
  }
  v10 = FsbAllocateAtDpcLevel(TcpSendRequestPool);
  v11 = v10;
  if ( !v10 )
  {
    v7 = -1073741801;
LABEL_21:
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v5);
    return v7;
  }
  *(_QWORD *)v10 = 0LL;
  *(_QWORD *)(v10 + 8) = *(_QWORD *)(a2 + 24);
  *(_DWORD *)(v10 + 16) = *(_DWORD *)(a2 + 32);
  v12 = *(_QWORD *)(a2 + 40);
  *(_QWORD *)(v11 + 32) = -1LL;
  *(_QWORD *)(v11 + 24) = v12;
  *(_QWORD *)(v11 + 40) = *(_QWORD *)a2;
  *(_QWORD *)(v11 + 48) = *(_QWORD *)(a2 + 8);
  *(_DWORD *)(v11 + 56) = 0;
  *(_DWORD *)(v11 + 60) = 1;
  *(_QWORD *)(v11 + 64) = *(_QWORD *)(a2 + 40);
  *(_DWORD *)(v11 + 72) = 0;
  *(_QWORD *)(v11 + 104) = *(_QWORD *)(a2 + 48);
  *(_QWORD *)(v11 + 80) = 0LL;
  *(_QWORD *)(v11 + 88) = SpinLock;
  _InterlockedIncrement((volatile signed __int32 *)(SpinLock + 104));
  if ( *(_QWORD *)(SpinLock + 272) )
  {
    **(_QWORD **)(SpinLock + 280) = v11;
    *(_QWORD *)(SpinLock + 280) = v11;
    *(_QWORD *)(SpinLock + 264) += *(_QWORD *)(v11 + 64);
  }
  else
  {
    *(_QWORD *)(SpinLock + 272) = v11;
    *(_QWORD *)(SpinLock + 280) = v11;
    *(_QWORD *)(SpinLock + 264) = *(_QWORD *)(v11 + 64);
  }
  TcpLoopbackTcbSend((int *)SpinLock, v5);
  return 259LL;
}
