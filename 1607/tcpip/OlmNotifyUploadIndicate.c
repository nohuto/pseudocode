/*
 * XREFs of OlmNotifyUploadIndicate @ 0x1C0125FB8
 * Callers:
 *     TcpRequestReceive @ 0x1C0007580 (TcpRequestReceive.c)
 *     TcpIoControlTcb @ 0x1C005DBFC (TcpIoControlTcb.c)
 *     TcpSetSockOptTcb @ 0x1C005E16C (TcpSetSockOptTcb.c)
 *     OlmNotifyUpdate @ 0x1C008F1BC (OlmNotifyUpdate.c)
 *     OlmNotifyOffloadComplete @ 0x1C0125B58 (OlmNotifyOffloadComplete.c)
 *     TcpOffloadAbortRequest @ 0x1C012F474 (TcpOffloadAbortRequest.c)
 *     TcpOffloadAbortRequestComplete @ 0x1C012F570 (TcpOffloadAbortRequestComplete.c)
 *     TcpOffloadDisconnectRequest @ 0x1C012F868 (TcpOffloadDisconnectRequest.c)
 *     TcpOffloadDisconnectRequestComplete @ 0x1C012F9B0 (TcpOffloadDisconnectRequestComplete.c)
 *     TcpOffloadEventHandler @ 0x1C012FAC0 (TcpOffloadEventHandler.c)
 *     TcpOffloadForwardComplete @ 0x1C012FBD0 (TcpOffloadForwardComplete.c)
 *     TcpOffloadReceiveRequest @ 0x1C0130220 (TcpOffloadReceiveRequest.c)
 *     TcpOffloadReceiveRequestComplete @ 0x1C01306A0 (TcpOffloadReceiveRequestComplete.c)
 *     TcpOffloadSendRequest @ 0x1C0130BF4 (TcpOffloadSendRequest.c)
 *     TcpOffloadSendRequestComplete @ 0x1C0130E40 (TcpOffloadSendRequestComplete.c)
 *     TcpUpdateComplete @ 0x1C0131360 (TcpUpdateComplete.c)
 * Callees:
 *     TcpInitiateUpload @ 0x1C012F334 (TcpInitiateUpload.c)
 */

void __fastcall OlmNotifyUploadIndicate(PKSPIN_LOCK SpinLock, KIRQL a2)
{
  KSPIN_LOCK v2; // rbx
  __int64 v4; // rcx
  _QWORD *v5; // rax
  __int64 v6; // rax

  v2 = SpinLock[84];
  if ( *(_DWORD *)(v2 + 16) == 1 )
  {
    *(_DWORD *)(v2 + 80) |= 4u;
    goto LABEL_8;
  }
  if ( *(_DWORD *)(v2 + 16) != 2 )
  {
LABEL_8:
    KeReleaseSpinLock(SpinLock, a2);
    return;
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(*(_QWORD *)(v2 + 56) + 24LL));
  v4 = *(_QWORD *)v2;
  v5 = *(_QWORD **)(v2 + 8);
  if ( *(_QWORD *)(*(_QWORD *)v2 + 8LL) != v2 || *v5 != v2 )
    __fastfail(3u);
  *v5 = v4;
  *(_QWORD *)(v4 + 8) = v5;
  --*(_DWORD *)(*(_QWORD *)(v2 + 104) + 16LL);
  v6 = *(_QWORD *)(v2 + 56);
  *(_QWORD *)(v2 + 104) = 0LL;
  ++*(_DWORD *)(v6 + 344);
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(*(_QWORD *)(v2 + 56) + 24LL));
  *(_DWORD *)(v2 + 16) = 3;
  *(_DWORD *)(v2 + 156) = 0;
  TcpInitiateUpload(SpinLock);
}
