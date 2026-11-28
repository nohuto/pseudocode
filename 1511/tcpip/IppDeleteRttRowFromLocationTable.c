/*
 * XREFs of IppDeleteRttRowFromLocationTable @ 0x1C015D610
 * Callers:
 *     IppCreateRttRowInLocationTable @ 0x1C008059C (IppCreateRttRowInLocationTable.c)
 *     IppPersistAndDeleteLocationTableForNetwork @ 0x1C0082070 (IppPersistAndDeleteLocationTableForNetwork.c)
 *     IppCombineRttRows @ 0x1C015D550 (IppCombineRttRows.c)
 *     IppSplitRttRow @ 0x1C015D9A0 (IppSplitRttRow.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppDeleteRttRowFromLocationTable(__int64 a1, void *a2)
{
  __int64 result; // rax

  PtDeleteEntry(*(_QWORD *)(a1 + 72), a2);
  ExFreePoolWithTag(a2, 0x73617049u);
  result = PtGetNumNodes(*(_QWORD *)(a1 + 72));
  *(_DWORD *)(a1 + 64) = result;
  return result;
}
