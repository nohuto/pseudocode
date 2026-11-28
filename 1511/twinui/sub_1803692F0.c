/*
 * XREFs of sub_1803692F0 @ 0x1803692F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180370058 @ 0x180370058 (sub_180370058.c)
 */

__int64 __fastcall sub_1803692F0(__int64 a1, __int64 a2, int *a3)
{
  __int64 result; // rax
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0;
  v5 = 0LL;
  result = sub_180370058(a1 - 176, a2, &v5);
  if ( (int)result >= 0 )
    *a3 = (*(_DWORD *)(v5 + 552) >> 30) & 1;
  return result;
}
