/*
 * XREFs of sub_1803697B0 @ 0x1803697B0
 * Callers:
 *     sub_1803753A0 @ 0x1803753A0 (sub_1803753A0.c)
 * Callees:
 *     sub_180370058 @ 0x180370058 (sub_180370058.c)
 */

__int64 __fastcall sub_1803697B0(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 result; // rax
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = 0LL;
  result = sub_180370058(a1 - 176, a2, &v5);
  if ( (int)result >= 0 )
    *a3 = *(_QWORD *)(v5 + 560);
  return result;
}
