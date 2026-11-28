/*
 * XREFs of sub_180233CDC @ 0x180233CDC
 * Callers:
 *     sub_180234008 @ 0x180234008 (sub_180234008.c)
 * Callees:
 *     sub_1800CCED4 @ 0x1800CCED4 (sub_1800CCED4.c)
 */

_QWORD *__fastcall sub_180233CDC(__int64 a1, _QWORD *a2, _QWORD *a3, _DWORD *a4, __int64 *a5)
{
  _QWORD *result; // rax
  __int64 *v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rcx

  result = sub_1800CCED4(a1, a2, a3);
  try
  {
    if ( result != (_QWORD *)-16LL )
    {
      *((_DWORD *)result + 4) = *a4;
      v7 = result + 3;
      result[3] = 0LL;
      result[4] = 0LL;
      if ( result + 3 != a5 )
      {
        v8 = result[4];
        result[4] = a5[1];
        a5[1] = v8;
        v9 = *v7;
        *v7 = *a5;
        *a5 = v9;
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
