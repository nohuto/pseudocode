/*
 * XREFs of sub_1803694E0 @ 0x1803694E0
 * Callers:
 *     sub_180369520 @ 0x180369520 (sub_180369520.c)
 *     sub_1803750B0 @ 0x1803750B0 (sub_1803750B0.c)
 *     sub_180375120 @ 0x180375120 (sub_180375120.c)
 * Callees:
 *     sub_180370058 @ 0x180370058 (sub_180370058.c)
 */

__int64 __fastcall sub_1803694E0(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 result; // rax
  __int64 v5; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0;
  v5 = 0LL;
  result = sub_180370058(a1, a2, &v5);
  if ( (int)result >= 0 )
    *a3 = *(_DWORD *)(v5 + 544);
  return result;
}
