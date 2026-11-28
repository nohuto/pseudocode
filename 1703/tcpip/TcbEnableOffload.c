/*
 * XREFs of TcbEnableOffload @ 0x1C012CA1C
 * Callers:
 *     WfpAleAuthorizeConnectComplete @ 0x1C0055878 (WfpAleAuthorizeConnectComplete.c)
 *     WfpAleAuthorizeAcceptComplete @ 0x1C00AFA00 (WfpAleAuthorizeAcceptComplete.c)
 * Callees:
 *     <none>
 */

void __fastcall TcbEnableOffload(__int64 a1)
{
  KIRQL v2; // al
  char v3; // dl

  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1);
  v3 = *(_BYTE *)(a1 + 600);
  *(_DWORD *)(a1 + 612) &= ~8u;
  *(_BYTE *)(a1 + 600) = v3 & 0x9F | 0x40;
  KeReleaseSpinLock((PKSPIN_LOCK)a1, v2);
}
