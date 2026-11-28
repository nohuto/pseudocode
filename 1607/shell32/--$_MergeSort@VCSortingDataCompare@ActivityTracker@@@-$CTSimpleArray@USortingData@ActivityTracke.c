/*
 * XREFs of ??$_MergeSort@VCSortingDataCompare@ActivityTracker@@@?$CTSimpleArray@USortingData@ActivityTracker@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USortingData@ActivityTracker@@@@V?$CSimpleArrayStandardCompareHelper@USortingData@ActivityTracker@@@@V?$CSimpleArrayStandardMergeHelper@USortingData@ActivityTracker@@@@@@QEAAXAEBVCSortingDataCompare@ActivityTracker@@_K1@Z @ 0x1801371C0
 * Callers:
 *     ??$_MergeSort@VCSortingDataCompare@ActivityTracker@@@?$CTSimpleArray@USortingData@ActivityTracker@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USortingData@ActivityTracker@@@@V?$CSimpleArrayStandardCompareHelper@USortingData@ActivityTracker@@@@V?$CSimpleArrayStandardMergeHelper@USortingData@ActivityTracker@@@@@@QEAAXAEBVCSortingDataCompare@ActivityTracker@@_K1@Z @ 0x1801371C0 (--$_MergeSort@VCSortingDataCompare@ActivityTracker@@@-$CTSimpleArray@USortingData@ActivityTracke.c)
 *     ??$SortEx@VCSortingDataCompare@ActivityTracker@@@?$CTSimpleArray@USortingData@ActivityTracker@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USortingData@ActivityTracker@@@@V?$CSimpleArrayStandardCompareHelper@USortingData@ActivityTracker@@@@V?$CSimpleArrayStandardMergeHelper@USortingData@ActivityTracker@@@@@@QEAAJAEBVCSortingDataCompare@ActivityTracker@@@Z @ 0x180137268 (--$SortEx@VCSortingDataCompare@ActivityTracker@@@-$CTSimpleArray@USortingData@ActivityTracker@@$.c)
 * Callees:
 *     ??$_MergeThem@VCSortingDataCompare@ActivityTracker@@@?$CTSimpleArray@USortingData@ActivityTracker@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USortingData@ActivityTracker@@@@V?$CSimpleArrayStandardCompareHelper@USortingData@ActivityTracker@@@@V?$CSimpleArrayStandardMergeHelper@USortingData@ActivityTracker@@@@@@QEAAXAEBVCSortingDataCompare@ActivityTracker@@_K1@Z @ 0x1801370EC (--$_MergeThem@VCSortingDataCompare@ActivityTracker@@@-$CTSimpleArray@USortingData@ActivityTracke.c)
 *     ??$_MergeSort@VCSortingDataCompare@ActivityTracker@@@?$CTSimpleArray@USortingData@ActivityTracker@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USortingData@ActivityTracker@@@@V?$CSimpleArrayStandardCompareHelper@USortingData@ActivityTracker@@@@V?$CSimpleArrayStandardMergeHelper@USortingData@ActivityTracker@@@@@@QEAAXAEBVCSortingDataCompare@ActivityTracker@@_K1@Z @ 0x1801371C0 (--$_MergeSort@VCSortingDataCompare@ActivityTracker@@@-$CTSimpleArray@USortingData@ActivityTracke.c)
 */

LONG __fastcall CTSimpleArray<ActivityTracker::SortingData,4294967294,CTPolicyCoTaskMem<ActivityTracker::SortingData>,CSimpleArrayStandardCompareHelper<ActivityTracker::SortingData>,CSimpleArrayStandardMergeHelper<ActivityTracker::SortingData>>::_MergeSort<ActivityTracker::CSortingDataCompare>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4)
{
  LONG result; // eax
  unsigned __int64 v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rbx

  result = a4 - 1;
  if ( a4 != 1 )
  {
    if ( a4 == 2 )
    {
      v10 = 88 * a3;
      result = CompareFileTime(
                 (const FILETIME *)(88 * a3 + *(_QWORD *)a1 + 80LL),
                 (const FILETIME *)(88 * a3 + *(_QWORD *)a1 + 168LL));
      if ( result > 0 )
      {
        memmove(*(void **)(a1 + 16), (const void *)(v10 + *(_QWORD *)a1), 0x58uLL);
        memmove((void *)(v10 + *(_QWORD *)a1), (const void *)(v10 + *(_QWORD *)a1 + 88), 0x58uLL);
        return (unsigned int)memmove((void *)(v10 + *(_QWORD *)a1 + 88LL), *(const void **)(a1 + 16), 0x58uLL);
      }
    }
    else
    {
      v8 = a4 >> 1;
      CTSimpleArray<ActivityTracker::SortingData,4294967294,CTPolicyCoTaskMem<ActivityTracker::SortingData>,CSimpleArrayStandardCompareHelper<ActivityTracker::SortingData>,CSimpleArrayStandardMergeHelper<ActivityTracker::SortingData>>::_MergeSort<ActivityTracker::CSortingDataCompare>(
        a1,
        a2,
        a3,
        a4 >> 1);
      CTSimpleArray<ActivityTracker::SortingData,4294967294,CTPolicyCoTaskMem<ActivityTracker::SortingData>,CSimpleArrayStandardCompareHelper<ActivityTracker::SortingData>,CSimpleArrayStandardMergeHelper<ActivityTracker::SortingData>>::_MergeSort<ActivityTracker::CSortingDataCompare>(
        a1,
        a2,
        v8 + a3,
        a4 - v8);
      return CTSimpleArray<ActivityTracker::SortingData,4294967294,CTPolicyCoTaskMem<ActivityTracker::SortingData>,CSimpleArrayStandardCompareHelper<ActivityTracker::SortingData>,CSimpleArrayStandardMergeHelper<ActivityTracker::SortingData>>::_MergeThem<ActivityTracker::CSortingDataCompare>(
               a1,
               v9,
               a3,
               a4);
    }
  }
  return result;
}
