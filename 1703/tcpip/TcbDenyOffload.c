/*
 * XREFs of TcbDenyOffload @ 0x1C012C9D0
 * Callers:
 *     WfpAleAuthorizeConnectComplete @ 0x1C0055878 (WfpAleAuthorizeConnectComplete.c)
 *     WfpAleAuthorizeAcceptComplete @ 0x1C00AFA00 (WfpAleAuthorizeAcceptComplete.c)
 * Callees:
 *     OlmUpdateStatistics @ 0x1C01261D0 (OlmUpdateStatistics.c)
 */

void __fastcall TcbDenyOffload(__int64 a1)
{
  KIRQL v2; // al
  KIRQL v3; // bl

  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1);
  *(_DWORD *)(a1 + 612) |= 8u;
  v3 = v2;
  OlmUpdateStatistics(5, 0LL, a1, -1071443953);
  KeReleaseSpinLock((PKSPIN_LOCK)a1, v3);
}
