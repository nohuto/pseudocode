/*
 * XREFs of TcbDenyOffload @ 0x1C0127F4C
 * Callers:
 *     WfpAleAuthorizeAcceptComplete @ 0x1C0033754 (WfpAleAuthorizeAcceptComplete.c)
 *     WfpAleAuthorizeConnectComplete @ 0x1C0033A60 (WfpAleAuthorizeConnectComplete.c)
 * Callees:
 *     OlmUpdateStatistics @ 0x1C01209B8 (OlmUpdateStatistics.c)
 */

void __fastcall TcbDenyOffload(__int64 a1)
{
  KIRQL v2; // al
  KIRQL v3; // bl

  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1);
  *(_DWORD *)(a1 + 580) |= 8u;
  v3 = v2;
  OlmUpdateStatistics(5, 0LL, a1, -1071443953);
  KeReleaseSpinLock((PKSPIN_LOCK)a1, v3);
}
