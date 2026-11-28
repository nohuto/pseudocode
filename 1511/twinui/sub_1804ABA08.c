/*
 * XREFs of sub_1804ABA08 @ 0x1804ABA08
 * Callers:
 *     sub_1804ABEA8 @ 0x1804ABEA8 (sub_1804ABEA8.c)
 *     sub_1804AF4D4 @ 0x1804AF4D4 (sub_1804AF4D4.c)
 *     sub_1804AFE74 @ 0x1804AFE74 (sub_1804AFE74.c)
 * Callees:
 *     sub_1804ABE54 @ 0x1804ABE54 (sub_1804ABE54.c)
 */

__int64 *__fastcall sub_1804ABA08(__int64 *a1, __int64 a2)
{
  __int64 v3; // rcx

  if ( *a1 != a2 )
  {
    if ( a2 )
      _InterlockedIncrement((volatile signed __int32 *)(a2 + 8));
    v3 = *a1;
    *a1 = a2;
    if ( v3 )
      sub_1804ABE54();
  }
  return a1;
}
