/*
 * XREFs of IppAddRttSampleToLocationTable @ 0x1C016E1A0
 * Callers:
 *     IppLocateAndUpdateRttSample @ 0x1C016EE94 (IppLocateAndUpdateRttSample.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memcmp @ 0x1C00C0FF0 (memcmp.c)
 *     IppCombineRttRows @ 0x1C016E4D4 (IppCombineRttRows.c)
 *     IppCreateRttRowInLocationTable @ 0x1C016E554 (IppCreateRttRowInLocationTable.c)
 *     IppFindAdjacentRows @ 0x1C016E9F8 (IppFindAdjacentRows.c)
 *     IppSplitRttRow @ 0x1C016F080 (IppSplitRttRow.c)
 */

__int64 __fastcall IppAddRttSampleToLocationTable(__int64 a1, __int128 *a2, int a3)
{
  __int128 v3; // xmm0
  __int64 v7; // rcx
  __int64 v8; // rbx
  _QWORD *v9; // rsi
  __int64 RttRowInLocationTable; // rax
  int v12; // r9d
  __int64 v13; // rcx
  __int64 v14; // [rsp+30h] [rbp-58h] BYREF
  __int64 v15; // [rsp+38h] [rbp-50h] BYREF
  __int64 v16; // [rsp+40h] [rbp-48h] BYREF
  __int128 v17; // [rsp+48h] [rbp-40h] BYREF

  v3 = *a2;
  v15 = 0LL;
  v16 = 0LL;
  v7 = *(_QWORD *)(a1 + 72);
  v17 = v3;
  if ( (int)PtGetLongestMatch(v7, &v17, &v14) < 0 )
  {
LABEL_5:
    v9 = (_QWORD *)(a1 + 48);
    RttRowInLocationTable = IppCreateRttRowInLocationTable(a1, (_DWORD)a2, (_DWORD)a2, a3, a1 + 48);
LABEL_6:
    v8 = RttRowInLocationTable;
    goto LABEL_7;
  }
  while ( 1 )
  {
    v8 = v14;
    if ( memcmp(a2, (const void *)(v14 + 8), 0x10uLL) >= 0 && memcmp(a2, (const void *)(v8 + 24), 0x10uLL) <= 0 )
      break;
    if ( (int)PtGetNextShorterMatch(*(_QWORD *)(a1 + 72), v8, &v14) < 0 )
      goto LABEL_5;
  }
  v12 = *(_DWORD *)(v8 + 40);
  if ( (int)abs32(a3 - v12) >= 40 )
  {
    v13 = *(_QWORD *)(v8 + 8) - *(_QWORD *)(v8 + 24);
    if ( !v13 )
      v13 = *(_QWORD *)(v8 + 16) - *(_QWORD *)(v8 + 32);
    if ( v13 )
    {
      v9 = (_QWORD *)(a1 + 48);
      RttRowInLocationTable = IppSplitRttRow(a1, v8, (_DWORD)a2, a3, a1 + 48);
      goto LABEL_6;
    }
  }
  v9 = (_QWORD *)(a1 + 48);
  if ( *(_QWORD *)(a1 + 48) / 10000LL - *(_QWORD *)(v8 + 48) / 10000LL < 2592000000LL )
    *(_DWORD *)(v8 + 40) = (unsigned int)(v12 + a3 + 2 * v12) >> 2;
  else
    *(_DWORD *)(v8 + 40) = a3;
LABEL_7:
  if ( !v8 )
    return 0LL;
  *(_QWORD *)(v8 + 48) = *v9;
  if ( (unsigned int)PtGetNumNodes(*(_QWORD *)(a1 + 72)) > 1 )
  {
    IppFindAdjacentRows(a1, v8, &v15, &v16);
    if ( v15 && (int)abs32(*(_DWORD *)(v8 + 40) - *(_DWORD *)(v15 + 40)) <= 20 )
      v8 = IppCombineRttRows(a1, v15, v8, v9);
    if ( v8 && v16 && (int)abs32(*(_DWORD *)(v8 + 40) - *(_DWORD *)(v16 + 40)) <= 20 )
      return IppCombineRttRows(a1, v8, v16, v9);
  }
  return v8;
}
