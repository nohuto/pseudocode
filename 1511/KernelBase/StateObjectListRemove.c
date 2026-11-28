/*
 * XREFs of StateObjectListRemove @ 0x1800559A4
 * Callers:
 *     EnumTableClear @ 0x180055874 (EnumTableClear.c)
 *     StateObjectListClear @ 0x180055950 (StateObjectListClear.c)
 * Callees:
 *     StateObjectListFind @ 0x1800560FC (StateObjectListFind.c)
 */

_QWORD *__fastcall StateObjectListRemove(__int64 a1, __int64 a2)
{
  _QWORD *result; // rax
  __int64 v3; // r10
  _QWORD *v4; // r9
  __int64 v5; // rax

  result = (_QWORD *)StateObjectListFind(a1, a2);
  v4 = result;
  if ( result )
  {
    v5 = *result;
    *(_QWORD *)(v3 + 24) = v5;
    if ( v5 )
      *(_QWORD *)(v5 + 8) = 0LL;
    return v4;
  }
  return result;
}
