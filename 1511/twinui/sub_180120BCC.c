/*
 * XREFs of sub_180120BCC @ 0x180120BCC
 * Callers:
 *     sub_180120540 @ 0x180120540 (sub_180120540.c)
 *     sub_180120850 @ 0x180120850 (sub_180120850.c)
 *     sub_180120958 @ 0x180120958 (sub_180120958.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall sub_180120BCC(__int64 a1, _QWORD *a2)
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
