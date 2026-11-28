/*
 * XREFs of sub_180053E64 @ 0x180053E64
 * Callers:
 *     sub_180053DB0 @ 0x180053DB0 (sub_180053DB0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 */

__int64 *__fastcall sub_180053E64(__int64 *a1, __int64 *a2)
{
  __int64 v2; // rdi
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a2;
  if ( *a1 != *a2 )
  {
    v5 = *a2;
    sub_180007414(&v5);
    v5 = *a1;
    *a1 = v2;
    sub_1800D9E60(&v5);
  }
  return a1;
}
