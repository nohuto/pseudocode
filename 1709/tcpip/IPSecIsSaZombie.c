/*
 * XREFs of IPSecIsSaZombie @ 0x1C022A338
 * Callers:
 *     IPsecCacheSA @ 0x1C018D828 (IPsecCacheSA.c)
 *     IPsecGetCachedSA @ 0x1C018DA04 (IPsecGetCachedSA.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IPSecIsSaZombie(__int64 a1)
{
  return *(_DWORD *)(a1 + 116) == 5;
}
