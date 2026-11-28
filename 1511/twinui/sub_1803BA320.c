/*
 * XREFs of sub_1803BA320 @ 0x1803BA320
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803BA410 @ 0x1803BA410 (sub_1803BA410.c)
 */

__int64 __fastcall sub_1803BA320(int a1, __int64 a2, char a3, _QWORD *a4)
{
  __int64 result; // rax

  result = (__int64)a4;
  if ( (qword_18075F640 & 0x400) != 0 )
    return sub_1803BA410(a1, a2, *a4, a1, a2, a3);
  return result;
}
