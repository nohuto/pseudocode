/*
 * XREFs of sub_18054A948 @ 0x18054A948
 * Callers:
 *     sub_18054A7E4 @ 0x18054A7E4 (sub_18054A7E4.c)
 *     sub_18054A8C0 @ 0x18054A8C0 (sub_18054A8C0.c)
 * Callees:
 *     sub_180129D50 @ 0x180129D50 (sub_180129D50.c)
 */

__int64 __fastcall sub_18054A948(__int64 *a1, const void *a2)
{
  int v2; // eax
  unsigned int v3; // ecx

  v2 = sub_180129D50(*a1, 0x7FFFFFFF, a2);
  v3 = -2147024882;
  if ( v2 != -1 )
    return 0;
  return v3;
}
