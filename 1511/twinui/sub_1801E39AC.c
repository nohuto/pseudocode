/*
 * XREFs of sub_1801E39AC @ 0x1801E39AC
 * Callers:
 *     sub_1802CD9D8 @ 0x1802CD9D8 (sub_1802CD9D8.c)
 * Callees:
 *     sub_1800956C0 @ 0x1800956C0 (sub_1800956C0.c)
 */

__int64 *__fastcall sub_1801E39AC(__int64 *a1, __int64 a2)
{
  __int64 v3; // rcx

  if ( *a1 != a2 )
  {
    if ( a2 )
      _InterlockedIncrement((volatile signed __int32 *)(a2 + 100));
    v3 = *a1;
    *a1 = a2;
    if ( v3 )
      sub_1800956C0(v3);
  }
  return a1;
}
