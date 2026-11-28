/*
 * XREFs of TcpOffloadDisconnectRequest @ 0x1C012DBE4
 * Callers:
 *     TcpDisconnectTcb @ 0x1C0001790 (TcpDisconnectTcb.c)
 *     TcpOffloadComplete @ 0x1C012D9A0 (TcpOffloadComplete.c)
 *     TcpOffloadSendRequest @ 0x1C012EFFC (TcpOffloadSendRequest.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     OlmDereferenceConnection @ 0x1C01249A4 (OlmDereferenceConnection.c)
 *     OlmGetNlInterface @ 0x1C0124D3C (OlmGetNlInterface.c)
 *     OlmNotifyDisconnectPending @ 0x1C0124EF8 (OlmNotifyDisconnectPending.c)
 *     OlmNotifyUploadIndicate @ 0x1C01253D8 (OlmNotifyUploadIndicate.c)
 *     OlmQueryAbortPending @ 0x1C01257DC (OlmQueryAbortPending.c)
 *     OlmQuerySendCallInProgress @ 0x1C0125B38 (OlmQuerySendCallInProgress.c)
 *     TcpOffloadAbortRequest @ 0x1C012D7E0 (TcpOffloadAbortRequest.c)
 *     TcpPrepareOffloadDisconnectRequest @ 0x1C012F434 (TcpPrepareOffloadDisconnectRequest.c)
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
