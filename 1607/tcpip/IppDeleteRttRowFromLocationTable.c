/*
 * XREFs of IppDeleteRttRowFromLocationTable @ 0x1C016977C
 * Callers:
 *     IppPersistAndDeleteLocationTableForNetwork @ 0x1C0096C10 (IppPersistAndDeleteLocationTableForNetwork.c)
 *     IppCombineRttRows @ 0x1C01694D4 (IppCombineRttRows.c)
 *     IppCreateRttRowInLocationTable @ 0x1C016954C (IppCreateRttRowInLocationTable.c)
 *     IppSplitRttRow @ 0x1C0169EFC (IppSplitRttRow.c)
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
