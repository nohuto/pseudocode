/*
 * XREFs of sub_18023BC58 @ 0x18023BC58
 * Callers:
 *     sub_18023E7A0 @ 0x18023E7A0 (sub_18023E7A0.c)
 *     sub_18025A9EC @ 0x18025A9EC (sub_18025A9EC.c)
 *     sub_180360920 @ 0x180360920 (sub_180360920.c)
 *     sub_18038AD9C @ 0x18038AD9C (sub_18038AD9C.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 */

__int64 *__fastcall sub_18023BC58(__int64 *a1, __int64 a2)
{
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *a1 != a2 )
  {
    v5 = a2;
    sub_180007414(&v5);
    v5 = *a1;
    *a1 = a2;
    sub_1800CE624(&v5);
  }
  return a1;
}
