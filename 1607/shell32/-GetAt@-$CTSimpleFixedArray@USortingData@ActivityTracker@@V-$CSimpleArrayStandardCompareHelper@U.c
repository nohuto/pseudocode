/*
 * XREFs of ?GetAt@?$CTSimpleFixedArray@USortingData@ActivityTracker@@V?$CSimpleArrayStandardCompareHelper@USortingData@ActivityTracker@@@@@@QEBAJ_KAEAUSortingData@ActivityTracker@@@Z @ 0x18013709C
 * Callers:
 *     ?_AddAppData@ActivityTracker@@AEAAJPEAUHKEY__@@PEBGIAEBU_FILETIME@@@Z @ 0x1800A3354 (-_AddAppData@ActivityTracker@@AEAAJPEAUHKEY__@@PEBGIAEBU_FILETIME@@@Z.c)
 *     ?_AddJumpListData@ActivityTracker@@AEAAJPEAUHKEY__@@AEBURecentItemData@1@@Z @ 0x180135F54 (-_AddJumpListData@ActivityTracker@@AEAAJPEAUHKEY__@@AEBURecentItemData@1@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTSimpleFixedArray<ActivityTracker::SortingData,CSimpleArrayStandardCompareHelper<ActivityTracker::SortingData>>::GetAt(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 result; // rax
  _OWORD *v4; // rax
  __int64 v5; // xmm1_8

  result = 2147650721LL;
  if ( *(_QWORD *)(a1 + 8) )
  {
    v4 = *(_OWORD **)a1;
    *(_OWORD *)a3 = *(_OWORD *)*(_QWORD *)a1;
    *(_OWORD *)(a3 + 16) = v4[1];
    *(_OWORD *)(a3 + 32) = v4[2];
    *(_OWORD *)(a3 + 48) = v4[3];
    *(_OWORD *)(a3 + 64) = v4[4];
    v5 = *((_QWORD *)v4 + 10);
    result = 0LL;
    *(_QWORD *)(a3 + 80) = v5;
  }
  return result;
}
