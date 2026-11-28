/*
 * XREFs of sub_18028BA18 @ 0x18028BA18
 * Callers:
 *     sub_18028A354 @ 0x18028A354 (sub_18028A354.c)
 *     sub_18028A4B8 @ 0x18028A4B8 (sub_18028A4B8.c)
 *     sub_18028A628 @ 0x18028A628 (sub_18028A628.c)
 *     sub_18028A780 @ 0x18028A780 (sub_18028A780.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall sub_18028BA18(_QWORD *a1, _QWORD *a2, _QWORD *a3, __int64 a4)
{
  __int64 v4; // r10
  __int64 v5; // r9
  _QWORD *result; // rax
  _QWORD *v8; // rcx
  __int64 v9; // rdx

  v4 = a1[2];
  v5 = 2 * a4;
  result = *(_QWORD **)(v4 + 8 * v5);
  if ( result == (_QWORD *)*a1 )
  {
    *(_QWORD *)(v4 + 8 * v5) = a2;
    result = a2;
    *(_QWORD *)(a1[2] + 8 * v5 + 8) = a2;
  }
  else if ( result == a3 )
  {
    *(_QWORD *)(v4 + 8 * v5) = a2;
  }
  else
  {
    result = *(_QWORD **)(v4 + 8 * v5 + 8);
    v8 = (_QWORD *)*result;
    *(_QWORD *)(v4 + 8 * v5 + 8) = *result;
    if ( v8 != a2 )
    {
      v9 = a1[2];
      result = *(_QWORD **)(v9 + 8 * v5 + 8);
      *(_QWORD *)(v9 + 8 * v5 + 8) = result[1];
    }
  }
  return result;
}
