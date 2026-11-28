/*
 * XREFs of TcbEnableOffload @ 0x1C0133100
 * Callers:
 *     WfpAleAuthorizeConnectComplete @ 0x1C002A1C8 (WfpAleAuthorizeConnectComplete.c)
 *     WfpAleAuthorizeAcceptComplete @ 0x1C002A4EC (WfpAleAuthorizeAcceptComplete.c)
 * Callees:
 *     <none>
 */

void __fastcall TcbEnableOffload(PKSPIN_LOCK SpinLock)
{
  KIRQL v2; // al
  char v3; // dl

  v2 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  v3 = *((_BYTE *)SpinLock + 600);
  *((_DWORD *)SpinLock + 153) &= ~8u;
  *((_BYTE *)SpinLock + 600) = v3 & 0x9F | 0x40;
  KeReleaseSpinLock(SpinLock, v2);
}
