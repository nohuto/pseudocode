/*
 * XREFs of GetRandomPortNumber @ 0x1C018697C
 * Callers:
 *     SelectPortFromRange @ 0x1C00B8268 (SelectPortFromRange.c)
 * Callees:
 *     InetGetRandomRngNumber @ 0x1C01145B0 (InetGetRandomRngNumber.c)
 */

__int64 __fastcall GetRandomPortNumber(__int64 a1)
{
  KSPIN_LOCK *v1; // rsi
  __int64 v2; // rdi
  KIRQL v3; // bl

  v1 = (KSPIN_LOCK *)(a1 + 2800);
  v2 = a1;
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 2800));
  LOWORD(v2) = InetGetRandomRngNumber((_WORD *)(v2 + 2280));
  KeReleaseSpinLock(v1, v3);
  return (unsigned __int16)v2;
}
