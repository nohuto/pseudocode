/*
 * XREFs of ?_EnsureCapacity@?$CTSimpleArray@USortingData@ActivityTracker@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USortingData@ActivityTracker@@@@V?$CSimpleArrayStandardCompareHelper@USortingData@ActivityTracker@@@@V?$CSimpleArrayStandardMergeHelper@USortingData@ActivityTracker@@@@@@QEAAJ_K0@Z @ 0x180107A58
 * Callers:
 *     ?_AddAppData@ActivityTracker@@AEAAJPEAUHKEY__@@PEBGIAEBU_FILETIME@@@Z @ 0x1800A3354 (-_AddAppData@ActivityTracker@@AEAAJPEAUHKEY__@@PEBGIAEBU_FILETIME@@@Z.c)
 *     ?_AddJumpListData@ActivityTracker@@AEAAJPEAUHKEY__@@AEBURecentItemData@1@@Z @ 0x180135F54 (-_AddJumpListData@ActivityTracker@@AEAAJPEAUHKEY__@@AEBURecentItemData@1@@Z.c)
 * Callees:
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180107B60 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 */

__int64 __fastcall CTSimpleArray<ActivityTracker::SortingData,4294967294,CTPolicyCoTaskMem<ActivityTracker::SortingData>,CSimpleArrayStandardCompareHelper<ActivityTracker::SortingData>,CSimpleArrayStandardMergeHelper<ActivityTracker::SortingData>>::_EnsureCapacity(
        __int64 a1,
        unsigned __int64 a2)
{
  unsigned __int64 v2; // rbx
  int v4; // r8d
  unsigned __int64 v5; // r10
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rax
  void *v9[3]; // [rsp+30h] [rbp-18h] BYREF

  v2 = 4294967294LL;
  v4 = -2147024774;
  if ( a2 <= 0xFFFFFFFE )
  {
    v5 = *(_QWORD *)(a1 + 24);
    v4 = 0;
    if ( a2 > v5 )
    {
      v6 = 2 * v5;
      if ( !is_mul_ok(v5, 2uLL) )
        return (unsigned int)-2147024362;
      if ( v5 > 0x1000 )
        v6 = v5 + 4096;
      v7 = v6;
      if ( a2 > v6 )
        v7 = a2;
      if ( v7 <= 0xFFFFFFFE )
      {
        v2 = v6;
        if ( a2 > v6 )
          v2 = a2;
      }
      v9[0] = 0LL;
      if ( is_mul_ok(v2, 0x58uLL) )
      {
        v4 = CTCoAllocPolicy::Realloc(v9, (v2 * (unsigned __int128)0x58uLL) >> 64, *(void **)a1, 88 * v2, v9);
        if ( v4 >= 0 )
        {
          *(void **)a1 = v9[0];
          *(_QWORD *)(a1 + 24) = v2;
        }
      }
      else
      {
        return (unsigned int)-2147024362;
      }
    }
  }
  return (unsigned int)v4;
}
