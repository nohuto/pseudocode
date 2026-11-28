/*
 * XREFs of sub_180043CB4 @ 0x180043CB4
 * Callers:
 *     sub_1800DAE08 @ 0x1800DAE08 (sub_1800DAE08.c)
 *     sub_1804E2A10 @ 0x1804E2A10 (sub_1804E2A10.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall sub_180043CB4(__int64 a1, __int64 a2)
{
  _QWORD *v2; // r8
  _QWORD *result; // rax

  v2 = *(_QWORD **)(a2 + 16);
  *(_QWORD *)(a2 + 16) = *v2;
  if ( !*(_BYTE *)(*v2 + 25LL) )
    *(_QWORD *)(*v2 + 8LL) = a2;
  v2[1] = *(_QWORD *)(a2 + 8);
  result = *(_QWORD **)a1;
  if ( a2 == *(_QWORD *)(*(_QWORD *)a1 + 8LL) )
  {
    result[1] = v2;
  }
  else
  {
    result = *(_QWORD **)(a2 + 8);
    if ( a2 == *result )
      *result = v2;
    else
      result[2] = v2;
  }
  *v2 = a2;
  *(_QWORD *)(a2 + 8) = v2;
  return result;
}
