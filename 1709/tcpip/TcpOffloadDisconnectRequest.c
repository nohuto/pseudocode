/*
 * XREFs of TcpOffloadDisconnectRequest @ 0x1C01342E8
 * Callers:
 *     TcpDisconnectTcb @ 0x1C00317A0 (TcpDisconnectTcb.c)
 *     TcpOffloadComplete @ 0x1C01340A0 (TcpOffloadComplete.c)
 *     TcpOffloadSendRequest @ 0x1C0135704 (TcpOffloadSendRequest.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     OlmDereferenceConnection @ 0x1C012B8DC (OlmDereferenceConnection.c)
 *     OlmGetNlInterface @ 0x1C012BC7C (OlmGetNlInterface.c)
 *     OlmNotifyDisconnectPending @ 0x1C012BE44 (OlmNotifyDisconnectPending.c)
 *     OlmNotifyUploadIndicate @ 0x1C012C394 (OlmNotifyUploadIndicate.c)
 *     OlmQueryAbortPending @ 0x1C012C794 (OlmQueryAbortPending.c)
 *     OlmQuerySendCallInProgress @ 0x1C012CAF0 (OlmQuerySendCallInProgress.c)
 *     TcpOffloadAbortRequest @ 0x1C0133EE4 (TcpOffloadAbortRequest.c)
 *     TcpPrepareOffloadDisconnectRequest @ 0x1C0135B44 (TcpPrepareOffloadDisconnectRequest.c)
 */

__int64 __fastcall TcpOffloadDisconnectRequest(PKSPIN_LOCK SpinLock, KIRQL a2)
{
  bool v4; // di
  PKSPIN_LOCK v5; // rcx
  PKSPIN_LOCK v6; // rcx
  KIRQL v8; // dl
  __int64 v9; // rbp
  __int64 NlInterface; // rax
  __int64 v11; // r10
  __int64 v12; // r8
  KSPIN_LOCK *v13; // rcx
  KIRQL v14; // r8

  v4 = 0;
  if ( OlmQuerySendCallInProgress((__int64)SpinLock, 0) )
  {
    OlmNotifyDisconnectPending((__int64)v5);
    KeReleaseSpinLock(v6, a2);
    return 259LL;
  }
  if ( v5[64] )
  {
    v8 = a2;
LABEL_5:
    OlmNotifyUploadIndicate(v5, v8);
    return 3221225626LL;
  }
  v9 = TcpPrepareOffloadDisconnectRequest();
  v8 = a2;
  v5 = SpinLock;
  if ( !v9 )
    goto LABEL_5;
  *(_DWORD *)(SpinLock[87] + 80) |= 0x10000u;
  ++*(_DWORD *)(SpinLock[87] + 20);
  KeReleaseSpinLock(SpinLock, a2);
  NlInterface = OlmGetNlInterface((__int64)SpinLock);
  (*(void (__fastcall **)(__int64, __int64, __int64, __int64))(v12 + 344))(NlInterface, v11 + 24, v9, 1LL);
  KeAcquireSpinLockRaiseToDpc(SpinLock);
  *(_DWORD *)(SpinLock[87] + 80) &= ~0x10000u;
  if ( OlmQueryAbortPending((__int64)SpinLock) == 1 )
  {
    v4 = (int)TcpOffloadAbortRequest(v13, v14) < 0;
    v14 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  }
  OlmDereferenceConnection((__int64)SpinLock, v14);
  return v4 ? -1073741670 : 259;
}
