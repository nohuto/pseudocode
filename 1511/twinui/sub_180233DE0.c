/*
 * XREFs of sub_180233DE0 @ 0x180233DE0
 * Callers:
 *     sub_18023497C @ 0x18023497C (sub_18023497C.c)
 * Callees:
 *     sub_1800CCED4 @ 0x1800CCED4 (sub_1800CCED4.c)
 */

_QWORD *__fastcall sub_180233DE0(__int64 a1, _QWORD *a2, _QWORD *a3, __int64 a4)
{
  _QWORD *result; // rax
  __int64 *v6; // r8
  __int64 *v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rcx

  result = sub_1800CCED4(a1, a2, a3);
  try
  {
    if ( result != (_QWORD *)-16LL )
    {
      *((_DWORD *)result + 4) = *(_DWORD *)a4;
      v6 = (__int64 *)(a4 + 8);
      v7 = result + 3;
      result[3] = 0LL;
      result[4] = 0LL;
      if ( result + 3 != (_QWORD *)(a4 + 8) )
      {
        v8 = result[4];
        result[4] = *(_QWORD *)(a4 + 16);
        *(_QWORD *)(a4 + 16) = v8;
        v9 = *v7;
        *v7 = *v6;
        *v6 = v9;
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
