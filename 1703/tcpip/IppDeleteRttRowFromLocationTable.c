/*
 * XREFs of IppDeleteRttRowFromLocationTable @ 0x1C016E7A4
 * Callers:
 *     IppPersistAndDeleteLocationTableForNetwork @ 0x1C007D338 (IppPersistAndDeleteLocationTableForNetwork.c)
 *     IppCombineRttRows @ 0x1C016E4D4 (IppCombineRttRows.c)
 *     IppCreateRttRowInLocationTable @ 0x1C016E554 (IppCreateRttRowInLocationTable.c)
 *     IppSplitRttRow @ 0x1C016F080 (IppSplitRttRow.c)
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
