/*
 * XREFs of sub_1804E8B10 @ 0x1804E8B10
 * Callers:
 *     sub_18001BD94 @ 0x18001BD94 (sub_18001BD94.c)
 *     sub_18001C024 @ 0x18001C024 (sub_18001C024.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800DA8DC @ 0x1800DA8DC (sub_1800DA8DC.c)
 */

__int64 *__fastcall sub_1804E8B10(__int64 *a1, __int64 *a2)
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
    sub_1800DA8DC(&v5);
  }
  return a1;
}
