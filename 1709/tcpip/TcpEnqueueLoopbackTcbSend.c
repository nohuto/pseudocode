/*
 * XREFs of TcpEnqueueLoopbackTcbSend @ 0x1C0120CC0
 * Callers:
 *     TcpDisconnectLoopbackTcb @ 0x1C01242BC (TcpDisconnectLoopbackTcb.c)
 * Callees:
 *     TcpAbortTcbDelivery @ 0x1C0030DEC (TcpAbortTcbDelivery.c)
 *     NlppIsCachedPathInformationValid @ 0x1C004F704 (NlppIsCachedPathInformationValid.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0084F38 (TcpUpdatePathInfoTcb.c)
 *     TcpLoopbackTcbSend @ 0x1C00A6B60 (TcpLoopbackTcbSend.c)
 *     InetInspectOffload @ 0x1C00A7AB0 (InetInspectOffload.c)
 *     TcpSignalExternalPageableEvent @ 0x1C01215C8 (TcpSignalExternalPageableEvent.c)
 */

__int64 __fastcall TcpEnqueueLoopbackTcbSend(__int64 SpinLock, __int64 a2)
{
  KIRQL v5; // bp
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // r9
  int v9; // eax
  __int64 v10; // rax
  KSPIN_LOCK v11; // rcx
  __int64 v12; // rax
  __int64 v13; // [rsp+60h] [rbp-18h]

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
  if ( !NlppIsCachedPathInformationValid(*(_DWORD *)(SpinLock + 172), *(_DWORD **)(SpinLock + 24)) )
    TcpUpdatePathInfoTcb(SpinLock, 0LL);
  v9 = InetInspectOffload(
         SpinLock,
         *(_QWORD *)(SpinLock + 664),
         *(_WORD *)(*(_QWORD *)(SpinLock + 16) + 24LL),
         v8,
         *(_WORD *)(SpinLock + 112),
         *(_WORD *)(SpinLock + 114),
         *(__int64 **)(SpinLock + 24),
         *(_QWORD *)(SpinLock + 680),
         0,
         1,
         0,
         0,
         v13,
         0LL);
  if ( !*(_QWORD *)(SpinLock + 680) || v9 < 0 )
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
  *(_QWORD *)(v11 + 96) = *(_QWORD *)(a2 + 48);
  *(_QWORD *)(v11 + 80) = SpinLock;
  _InterlockedIncrement((volatile signed __int32 *)(SpinLock + 104));
  if ( *(_QWORD *)(SpinLock + 288) )
  {
    **(_QWORD **)(SpinLock + 296) = v11;
    *(_QWORD *)(SpinLock + 296) = v11;
    *(_QWORD *)(SpinLock + 280) += *(_QWORD *)(v11 + 64);
  }
  else
  {
    *(_QWORD *)(SpinLock + 288) = v11;
    *(_QWORD *)(SpinLock + 296) = v11;
    *(_QWORD *)(SpinLock + 280) = *(_QWORD *)(v11 + 64);
  }
  TcpLoopbackTcbSend((int *)SpinLock, v5);
  return 259LL;
}
