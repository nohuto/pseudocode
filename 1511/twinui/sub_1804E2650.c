/*
 * XREFs of sub_1804E2650 @ 0x1804E2650
 * Callers:
 *     sub_180040E54 @ 0x180040E54 (sub_180040E54.c)
 *     sub_18012B25C @ 0x18012B25C (sub_18012B25C.c)
 *     sub_1804E1A5C @ 0x1804E1A5C (sub_1804E1A5C.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall sub_1804E2650(__int64 a1, _QWORD *a2)
{
  __int64 v2; // r8
  __int64 v3; // rax
  _QWORD *result; // rax

  v2 = *a2;
  *a2 = *(_QWORD *)(*a2 + 16LL);
  v3 = *(_QWORD *)(v2 + 16);
  if ( !*(_BYTE *)(v3 + 25) )
    *(_QWORD *)(v3 + 8) = a2;
  *(_QWORD *)(v2 + 8) = a2[1];
  result = *(_QWORD **)a1;
  if ( a2 == *(_QWORD **)(*(_QWORD *)a1 + 8LL) )
  {
    result[1] = v2;
  }
  else
  {
    result = (_QWORD *)a2[1];
    if ( a2 == (_QWORD *)result[2] )
      result[2] = v2;
    else
      *result = v2;
  }
  *(_QWORD *)(v2 + 16) = a2;
  a2[1] = v2;
  return result;
}
