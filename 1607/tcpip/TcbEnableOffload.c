/*
 * XREFs of TcbEnableOffload @ 0x1C012E708
 * Callers:
 *     WfpAleAuthorizeConnectComplete @ 0x1C001841C (WfpAleAuthorizeConnectComplete.c)
 *     WfpAleAuthorizeAcceptComplete @ 0x1C00B6168 (WfpAleAuthorizeAcceptComplete.c)
 * Callees:
 *     <none>
 */

void __fastcall TcbEnableOffload(__int64 a1)
{
  KIRQL v2; // al
  char v3; // dl

  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1);
  v3 = *(_BYTE *)(a1 + 575);
  *(_DWORD *)(a1 + 588) &= ~8u;
  *(_BYTE *)(a1 + 575) = v3 & 0x9F | 0x40;
  KeReleaseSpinLock((PKSPIN_LOCK)a1, v2);
}
