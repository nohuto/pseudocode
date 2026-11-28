/*
 * XREFs of ??$_MergeThem@VCSortingDataCompare@ActivityTracker@@@?$CTSimpleArray@USortingData@ActivityTracker@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USortingData@ActivityTracker@@@@V?$CSimpleArrayStandardCompareHelper@USortingData@ActivityTracker@@@@V?$CSimpleArrayStandardMergeHelper@USortingData@ActivityTracker@@@@@@QEAAXAEBVCSortingDataCompare@ActivityTracker@@_K1@Z @ 0x1801370EC
 * Callers:
 *     ??$_MergeSort@VCSortingDataCompare@ActivityTracker@@@?$CTSimpleArray@USortingData@ActivityTracker@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USortingData@ActivityTracker@@@@V?$CSimpleArrayStandardCompareHelper@USortingData@ActivityTracker@@@@V?$CSimpleArrayStandardMergeHelper@USortingData@ActivityTracker@@@@@@QEAAXAEBVCSortingDataCompare@ActivityTracker@@_K1@Z @ 0x1801371C0 (--$_MergeSort@VCSortingDataCompare@ActivityTracker@@@-$CTSimpleArray@USortingData@ActivityTracke.c)
 * Callees:
 *     memcpy_0 @ 0x1801B1658 (memcpy_0.c)
 */

__int64 __fastcall CTSimpleArray<ActivityTracker::SortingData,4294967294,CTPolicyCoTaskMem<ActivityTracker::SortingData>,CSimpleArrayStandardCompareHelper<ActivityTracker::SortingData>,CSimpleArrayStandardMergeHelper<ActivityTracker::SortingData>>::_MergeThem<ActivityTracker::CSortingDataCompare>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4)
{
  char *v5; // rdi
  unsigned __int64 v7; // rsi
  size_t v8; // rbx
  unsigned __int64 v9; // r12
  char v10; // si
  __int64 v11; // rbp
  __int64 v12; // r14
  const FILETIME *v13; // rbx
  __int64 result; // rax
  unsigned __int64 v15; // [rsp+60h] [rbp+8h]
  __int64 v16; // [rsp+68h] [rbp+10h]

  v5 = (char *)(*(_QWORD *)a1 + 88 * a3);
  v7 = a4 >> 1;
  v8 = 88 * (a4 >> 1);
  v15 = a4 >> 1;
  memcpy_0(*(void **)(a1 + 16), v5, v8);
  v16 = 0LL;
  v9 = v7;
  v10 = 0;
  v11 = 0LL;
  v12 = 0LL;
  v13 = (const FILETIME *)&v5[v8];
  do
  {
    if ( CompareFileTime((const FILETIME *)(v12 + *(_QWORD *)(a1 + 16) + 80LL), v13 + 10) > 0 )
    {
      memmove(v5, v13, 0x58uLL);
      result = 1LL;
      v5 += 88;
      ++v11;
      ++v9;
      v13 += 11;
      if ( v9 == a4 )
      {
        result = (__int64)memcpy_0(v5, (const void *)(v12 + *(_QWORD *)(a1 + 16)), 88 * (a4 - v11));
        v10 = 1;
      }
    }
    else
    {
      memmove(v5, (const void *)(v12 + *(_QWORD *)(a1 + 16)), 0x58uLL);
      result = v16 + 1;
      ++v11;
      v16 = result;
      v5 += 88;
      v12 += 88LL;
      if ( result == v15 )
        v10 = 1;
    }
  }
  while ( !v10 );
  return result;
}
