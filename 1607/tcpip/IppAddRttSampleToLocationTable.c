/*
 * XREFs of IppAddRttSampleToLocationTable @ 0x1C0169188
 * Callers:
 *     IppLocateAndUpdateRttSample @ 0x1C0169D18 (IppLocateAndUpdateRttSample.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memcmp @ 0x1C00C5AD0 (memcmp.c)
 *     IppCombineRttRows @ 0x1C01694D4 (IppCombineRttRows.c)
 *     IppCreateRttRowInLocationTable @ 0x1C016954C (IppCreateRttRowInLocationTable.c)
 *     IppFindAdjacentRows @ 0x1C0169974 (IppFindAdjacentRows.c)
 *     IppSplitRttRow @ 0x1C0169EFC (IppSplitRttRow.c)
 */

__int64 __fastcall IppAddRttSampleToLocationTable(__int64 a1, _OWORD *a2, int a3)
{
  __int64 v5; // rax
  __int64 v7; // rcx
  int i; // eax
  __int64 v9; // rbx
  _QWORD *v10; // r14
  __int64 RttRowInLocationTable; // rax
  int v13; // r9d
  __int64 v14; // rcx
  __int64 v15; // [rsp+30h] [rbp-58h] BYREF
  __int64 v16; // [rsp+38h] [rbp-50h] BYREF
  __int64 v17; // [rsp+40h] [rbp-48h] BYREF
  __int128 v18; // [rsp+48h] [rbp-40h] BYREF

  v16 = 0LL;
  v17 = 0LL;
  v5 = *(unsigned int *)(a1 + 20096);
  if ( (unsigned int)v5 < 0x3E8 )
  {
    *(_OWORD *)(a1 + 20 * v5 + 96) = *a2;
    *(_DWORD *)(a1 + 20LL * (unsigned int)(*(_DWORD *)(a1 + 20096))++ + 112) = a3;
  }
  v7 = *(_QWORD *)(a1 + 72);
  v18 = *a2;
  for ( i = PtGetLongestMatch(v7, &v18, &v15); ; i = PtGetNextShorterMatch(*(_QWORD *)(a1 + 72), v9, &v15) )
  {
    if ( i < 0 )
    {
      v10 = (_QWORD *)(a1 + 48);
      RttRowInLocationTable = IppCreateRttRowInLocationTable(a1, (_DWORD)a2, (_DWORD)a2, a3, a1 + 48);
LABEL_9:
      v9 = RttRowInLocationTable;
      goto LABEL_10;
    }
    v9 = v15;
    if ( memcmp(a2, (const void *)(v15 + 8), 0x10uLL) >= 0 && memcmp(a2, (const void *)(v9 + 24), 0x10uLL) <= 0 )
      break;
  }
  v13 = *(_DWORD *)(v9 + 40);
  if ( (int)abs32(a3 - v13) >= 40 )
  {
    v14 = *(_QWORD *)(v9 + 8) - *(_QWORD *)(v9 + 24);
    if ( !v14 )
      v14 = *(_QWORD *)(v9 + 16) - *(_QWORD *)(v9 + 32);
    if ( v14 )
    {
      v10 = (_QWORD *)(a1 + 48);
      RttRowInLocationTable = IppSplitRttRow(a1, v9, (_DWORD)a2, a3, a1 + 48);
      goto LABEL_9;
    }
  }
  v10 = (_QWORD *)(a1 + 48);
  if ( *(_QWORD *)(a1 + 48) / 10000LL - *(_QWORD *)(v9 + 48) / 10000LL < 2592000000LL )
    *(_DWORD *)(v9 + 40) = (unsigned int)(v13 + a3 + 2 * v13) >> 2;
  else
    *(_DWORD *)(v9 + 40) = a3;
LABEL_10:
  if ( !v9 )
    return 0LL;
  *(_QWORD *)(v9 + 48) = *v10;
  if ( (unsigned int)PtGetNumNodes(*(_QWORD *)(a1 + 72)) > 1 )
  {
    IppFindAdjacentRows(a1, v9, &v16, &v17);
    if ( v16 && (int)abs32(*(_DWORD *)(v9 + 40) - *(_DWORD *)(v16 + 40)) <= 20 )
      v9 = IppCombineRttRows(a1, v16, v9, v10);
    if ( v9 && v17 && (int)abs32(*(_DWORD *)(v9 + 40) - *(_DWORD *)(v17 + 40)) <= 20 )
      return IppCombineRttRows(a1, v9, v17, v10);
  }
  return v9;
}
