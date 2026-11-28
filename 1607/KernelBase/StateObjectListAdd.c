/*
 * XREFs of StateObjectListAdd @ 0x180059CC4
 * Callers:
 *     EnumTableRemoveKey @ 0x18003096C (EnumTableRemoveKey.c)
 *     EnumTableAddKey @ 0x180059A94 (EnumTableAddKey.c)
 *     StateObjectListFind @ 0x18005A4FC (StateObjectListFind.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StateObjectListAdd(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax

  result = *(_QWORD *)(a1 + 24);
  if ( result )
  {
    *a2 = result;
    result = *(_QWORD *)(a1 + 24);
    *(_QWORD *)(result + 8) = a2;
  }
  *(_QWORD *)(a1 + 24) = a2;
  a2[1] = 0LL;
  return result;
}
