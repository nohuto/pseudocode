/*
 * XREFs of IppCombineRttRows @ 0x1C016E4D4
 * Callers:
 *     IppAddRttSampleToLocationTable @ 0x1C016E1A0 (IppAddRttSampleToLocationTable.c)
 * Callees:
 *     IppCreateRttRowInLocationTable @ 0x1C016E554 (IppCreateRttRowInLocationTable.c)
 *     IppDeleteRttRowFromLocationTable @ 0x1C016E7A4 (IppDeleteRttRowFromLocationTable.c)
 */

__int64 __fastcall IppCombineRttRows(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int128 v5; // xmm1
  unsigned int v6; // ebx
  __int128 v9; // [rsp+30h] [rbp-28h] BYREF
  __int128 v10; // [rsp+40h] [rbp-18h] BYREF

  v5 = *(_OWORD *)(a3 + 24);
  v6 = *(_DWORD *)(a3 + 40) + *(_DWORD *)(a2 + 40);
  v10 = *(_OWORD *)(a2 + 8);
  v9 = v5;
  IppDeleteRttRowFromLocationTable(a1);
  IppDeleteRttRowFromLocationTable(a1);
  return IppCreateRttRowInLocationTable(a1, (unsigned int)&v10, (unsigned int)&v9, v6 >> 1, a4);
}
