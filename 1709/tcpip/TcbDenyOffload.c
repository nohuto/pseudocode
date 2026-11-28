/*
 * XREFs of TcbDenyOffload @ 0x1C01330B4
 * Callers:
 *     WfpAleAuthorizeConnectComplete @ 0x1C002A1C8 (WfpAleAuthorizeConnectComplete.c)
 *     WfpAleAuthorizeAcceptComplete @ 0x1C002A4EC (WfpAleAuthorizeAcceptComplete.c)
 * Callees:
 *     OlmUpdateStatistics @ 0x1C012D18C (OlmUpdateStatistics.c)
 */

void __fastcall TcbDenyOffload(PKSPIN_LOCK SpinLock)
{
  KIRQL v2; // al
  KIRQL v3; // bl

  v2 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  *((_DWORD *)SpinLock + 153) |= 8u;
  v3 = v2;
  OlmUpdateStatistics(5, 0LL, (__int64)SpinLock, -1071443953);
  KeReleaseSpinLock(SpinLock, v3);
}
