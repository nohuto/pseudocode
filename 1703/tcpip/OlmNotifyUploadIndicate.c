/*
 * XREFs of OlmNotifyUploadIndicate @ 0x1C01253D8
 * Callers:
 *     OlmNotifyUpdate @ 0x1C0007848 (OlmNotifyUpdate.c)
 *     TcpIoControlTcb @ 0x1C0008350 (TcpIoControlTcb.c)
 *     TcpSetSockOptTcb @ 0x1C00086BC (TcpSetSockOptTcb.c)
 *     TcpRequestReceive @ 0x1C0064290 (TcpRequestReceive.c)
 *     OlmNotifyOffloadComplete @ 0x1C0124F18 (OlmNotifyOffloadComplete.c)
 *     TcpOffloadAbortRequest @ 0x1C012D7E0 (TcpOffloadAbortRequest.c)
 *     TcpOffloadAbortRequestComplete @ 0x1C012D8E0 (TcpOffloadAbortRequestComplete.c)
 *     TcpOffloadDisconnectRequest @ 0x1C012DBE4 (TcpOffloadDisconnectRequest.c)
 *     TcpOffloadDisconnectRequestComplete @ 0x1C012DD30 (TcpOffloadDisconnectRequestComplete.c)
 *     TcpOffloadEventHandler @ 0x1C012DE50 (TcpOffloadEventHandler.c)
 *     TcpOffloadForwardComplete @ 0x1C012DF70 (TcpOffloadForwardComplete.c)
 *     TcpOffloadReceiveRequest @ 0x1C012E5E4 (TcpOffloadReceiveRequest.c)
 *     TcpOffloadReceiveRequestComplete @ 0x1C012EA70 (TcpOffloadReceiveRequestComplete.c)
 *     TcpOffloadSendRequest @ 0x1C012EFFC (TcpOffloadSendRequest.c)
 *     TcpOffloadSendRequestComplete @ 0x1C012F250 (TcpOffloadSendRequestComplete.c)
 *     TcpUpdateComplete @ 0x1C012F798 (TcpUpdateComplete.c)
 * Callees:
 *     TcpInitiateUpload @ 0x1C012D690 (TcpInitiateUpload.c)
 */

void __fastcall OlmNotifyUploadIndicate(PKSPIN_LOCK SpinLock, KIRQL a2)
{
  KSPIN_LOCK v2; // rbx
  __int64 v4; // rcx
  _QWORD *v5; // rax
  __int64 v6; // rax

  v2 = SpinLock[87];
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
  ++*(_DWORD *)(v6 + 336);
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(*(_QWORD *)(v2 + 56) + 24LL));
  *(_DWORD *)(v2 + 16) = 3;
  *(_DWORD *)(v2 + 156) = 0;
  TcpInitiateUpload(SpinLock);
}
