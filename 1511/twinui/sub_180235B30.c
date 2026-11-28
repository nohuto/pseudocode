/*
 * XREFs of sub_180235B30 @ 0x180235B30
 * Callers:
 *     sub_180236100 @ 0x180236100 (sub_180236100.c)
 * Callees:
 *     sub_180234CF4 @ 0x180234CF4 (sub_180234CF4.c)
 */

_DWORD *__fastcall sub_180235B30(__int64 a1, _QWORD *a2, _QWORD *a3, _DWORD *a4)
{
  _DWORD *result; // rax

  result = sub_180234CF4(a1, a2, a3);
  try
  {
    if ( result != (_DWORD *)-16LL )
      result[4] = *a4;
  }
  catch ( ... )
  {
    operator delete(result);
    throw;
  }
  return result;
}
