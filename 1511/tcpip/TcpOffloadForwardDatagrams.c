/*
 * XREFs of TcpOffloadForwardDatagrams @ 0x1C01295F8
 * Callers:
 *     TcpTcbReceive @ 0x1C0040060 (TcpTcbReceive.c)
 *     TcpOffloadComplete @ 0x1C0128F3C (TcpOffloadComplete.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     OlmGetNlInterface @ 0x1C011F3D4 (OlmGetNlInterface.c)
 */

void __fastcall TcpOffloadForwardDatagrams(PKSPIN_LOCK SpinLock, __int64 a2, KIRQL a3)
{
  __int64 NlInterface; // rax
  __int64 v6; // r9
  __int64 v7; // r8
  KIRQL v8; // al

  ++*(_DWORD *)(SpinLock[84] + 20);
  KeReleaseSpinLock(SpinLock, a3);
  NlInterface = OlmGetNlInterface((__int64)SpinLock);
  (*(void (__fastcall **)(__int64, __int64, __int64))(v7 + 336))(NlInterface, v6 + 24, a2);
  v8 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  OlmDereferenceConnection((__int64)SpinLock, v8);
}
