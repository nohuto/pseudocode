/*
 * XREFs of sub_1803690A0 @ 0x1803690A0
 * Callers:
 *     sub_180374DC0 @ 0x180374DC0 (sub_180374DC0.c)
 * Callees:
 *     sub_180370058 @ 0x180370058 (sub_180370058.c)
 */

__int64 __fastcall sub_1803690A0(__int64 a1, __int64 a2, unsigned int a3, _DWORD *a4)
{
  __int64 v5; // rdi
  __int64 result; // rax
  __int64 v7; // [rsp+48h] [rbp+20h] BYREF

  v7 = 0LL;
  v5 = a3;
  *a4 = 1;
  if ( a3 >= 4 )
    return 2147942487LL;
  result = sub_180370058(a1 - 176, a2, &v7);
  if ( (int)result >= 0 )
    *a4 = *(_DWORD *)(v7 + 4 * v5 + 680);
  return result;
}
