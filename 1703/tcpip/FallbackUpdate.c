/*
 * XREFs of FallbackUpdate @ 0x1C017A674
 * Callers:
 *     IpNlpFeatureFallbackUpdate @ 0x1C016DE40 (IpNlpFeatureFallbackUpdate.c)
 * Callees:
 *     <none>
 */

void __fastcall FallbackUpdate(__int64 a1, int a2)
{
  KIRQL v4; // al
  int v5; // r9d

  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1);
  *(_DWORD *)(a1 + 12) += a2;
  v5 = *(_DWORD *)(a1 + 12);
  if ( v5 > 5 )
    v5 = 5;
  if ( v5 < -5 )
    v5 = -5;
  *(_DWORD *)(a1 + 12) = v5;
  if ( a2 <= 0 )
    ++*(_DWORD *)(a1 + 32);
  else
    ++*(_DWORD *)(a1 + 28);
  KeReleaseSpinLock((PKSPIN_LOCK)a1, v4);
}
