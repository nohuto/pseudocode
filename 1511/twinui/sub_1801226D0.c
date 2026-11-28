/*
 * XREFs of sub_1801226D0 @ 0x1801226D0
 * Callers:
 *     sub_1800EE320 @ 0x1800EE320 (sub_1800EE320.c)
 * Callees:
 *     sub_18012266C @ 0x18012266C (sub_18012266C.c)
 */

_QWORD *__fastcall sub_1801226D0(_QWORD *a1, _QWORD *a2)
{
  _QWORD *result; // rax
  _QWORD *v4; // rcx
  __int64 *v5; // rbx
  __int64 *v6; // rdx
  __int64 v7; // rcx

  result = sub_18012266C(a1);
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
      v6 = result + 5;
      result[5] = 0LL;
      result[6] = 0LL;
      if ( result + 5 != v5 )
      {
        result[6] = v5[1];
        v5[1] = 0LL;
        v7 = *v6;
        *v6 = *v5;
        *v5 = v7;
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
