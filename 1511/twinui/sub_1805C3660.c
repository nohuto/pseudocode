/*
 * XREFs of sub_1805C3660 @ 0x1805C3660
 * Callers:
 *     sub_1805C35A0 @ 0x1805C35A0 (sub_1805C35A0.c)
 * Callees:
 *     sub_180129D50 @ 0x180129D50 (sub_180129D50.c)
 */

__int64 __fastcall sub_1805C3660(__int64 *a1, const void *a2)
{
  int v2; // eax
  unsigned int v3; // ecx

  v2 = sub_180129D50(*a1, 0x7FFFFFFF, a2);
  v3 = -2147024882;
  if ( v2 != -1 )
    return 0;
  return v3;
}
