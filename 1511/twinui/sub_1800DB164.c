/*
 * XREFs of sub_1800DB164 @ 0x1800DB164
 * Callers:
 *     sub_180043D08 @ 0x180043D08 (sub_180043D08.c)
 *     sub_1800DAD18 @ 0x1800DAD18 (sub_1800DAD18.c)
 * Callees:
 *     sub_1800DB100 @ 0x1800DB100 (sub_1800DB100.c)
 */

_QWORD *__fastcall sub_1800DB164(_QWORD *a1, _QWORD *a2)
{
  _QWORD *result; // rax
  _QWORD *v4; // rcx
  _QWORD *v5; // rbx

  result = sub_1800DB100(a1);
  *((_WORD *)result + 12) = 0;
  try
  {
    v4 = result + 4;
    if ( result != (_QWORD *)-32LL )
    {
      *v4 = 0LL;
      if ( v4 != a2 )
      {
        *v4 = *a2;
        *a2 = 0LL;
      }
      v5 = a2 + 1;
      result[5] = 0LL;
      if ( result + 5 != v5 )
      {
        result[5] = *v5;
        *v5 = 0LL;
      }
    }
  }
  catch ( ... )
  {
    operator delete(result);
    throw;
  }
  return result;
}
