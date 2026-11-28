/*
 * XREFs of sub_180235B8C @ 0x180235B8C
 * Callers:
 *     sub_180235F9C @ 0x180235F9C (sub_180235F9C.c)
 * Callees:
 *     sub_1800CCF38 @ 0x1800CCF38 (sub_1800CCF38.c)
 */

_QWORD *__fastcall sub_180235B8C(__int64 a1, _QWORD *a2, _QWORD *a3, _QWORD *a4, _DWORD *a5)
{
  _QWORD *result; // rax

  result = sub_1800CCF38(a1, a2, a3);
  try
  {
    if ( result != (_QWORD *)-16LL )
    {
      result[2] = *a4;
      *((_DWORD *)result + 6) = *a5;
    }
  }
  catch ( ... )
  {
    operator delete(result);
    throw;
  }
  return result;
}
