/*
 * XREFs of TcbDenyOffload @ 0x1C012E6C0
 * Callers:
 *     WfpAleAuthorizeConnectComplete @ 0x1C001841C (WfpAleAuthorizeConnectComplete.c)
 *     WfpAleAuthorizeAcceptComplete @ 0x1C00B6168 (WfpAleAuthorizeAcceptComplete.c)
 * Callees:
 *     OlmUpdateStatistics @ 0x1C0126D4C (OlmUpdateStatistics.c)
 */

void __fastcall TcbDenyOffload(__int64 a1)
{
  KIRQL v2; // al
  KIRQL v3; // bl

  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1);
  *(_DWORD *)(a1 + 588) |= 8u;
  v3 = v2;
  OlmUpdateStatistics(5, 0LL, a1, -1071443953);
  KeReleaseSpinLock((PKSPIN_LOCK)a1, v3);
}
