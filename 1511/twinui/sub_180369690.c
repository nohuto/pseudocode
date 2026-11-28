/*
 * XREFs of sub_180369690 @ 0x180369690
 * Callers:
 *     sub_180375300 @ 0x180375300 (sub_180375300.c)
 * Callees:
 *     sub_180370058 @ 0x180370058 (sub_180370058.c)
 */

__int64 __fastcall sub_180369690(__int64 a1, __int64 a2, unsigned int a3, _DWORD *a4)
{
  __int64 v5; // rdi
  __int64 result; // rax
  __int64 v7; // [rsp+48h] [rbp+20h] BYREF

  *a4 = 0;
  v7 = 0LL;
  v5 = a3;
  if ( a3 >= 4 )
    return 2147942487LL;
  result = sub_180370058(a1 - 176, a2, &v7);
  if ( (int)result >= 0 )
    *a4 = *(_DWORD *)(v7 + 4 * v5 + 696);
  return result;
}
