/*
 * XREFs of sub_180120C20 @ 0x180120C20
 * Callers:
 *     sub_180120540 @ 0x180120540 (sub_180120540.c)
 *     sub_180120850 @ 0x180120850 (sub_180120850.c)
 *     sub_180120958 @ 0x180120958 (sub_180120958.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall sub_180120C20(__int64 a1, __int64 a2)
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
