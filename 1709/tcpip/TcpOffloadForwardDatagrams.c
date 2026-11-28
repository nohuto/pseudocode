/*
 * XREFs of TcpOffloadForwardDatagrams @ 0x1C0134790
 * Callers:
 *     TcpTcbReceive @ 0x1C0054FF0 (TcpTcbReceive.c)
 *     TcpOffloadComplete @ 0x1C01340A0 (TcpOffloadComplete.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     OlmDereferenceConnection @ 0x1C012B8DC (OlmDereferenceConnection.c)
 *     OlmGetNlInterface @ 0x1C012BC7C (OlmGetNlInterface.c)
 */

void __fastcall TcpOffloadForwardDatagrams(PKSPIN_LOCK SpinLock, __int64 a2, KIRQL a3)
{
  __int64 NlInterface; // rax
  __int64 v6; // r9
  __int64 v7; // r8
  KIRQL v8; // al

  ++*(_DWORD *)(SpinLock[87] + 20);
  KeReleaseSpinLock(SpinLock, a3);
  NlInterface = OlmGetNlInterface((__int64)SpinLock);
  (*(void (__fastcall **)(__int64, __int64, __int64))(v7 + 336))(NlInterface, v6 + 24, a2);
  v8 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  OlmDereferenceConnection((__int64)SpinLock, v8);
}
