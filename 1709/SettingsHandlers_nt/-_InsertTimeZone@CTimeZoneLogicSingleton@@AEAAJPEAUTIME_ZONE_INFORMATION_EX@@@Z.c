/*
 * XREFs of ?_InsertTimeZone@CTimeZoneLogicSingleton@@AEAAJPEAUTIME_ZONE_INFORMATION_EX@@@Z @ 0x1800CE338
 * Callers:
 *     ?s_EnumCallBack@CTimeZoneLogicSingleton@@CAHPEBGPEAX@Z @ 0x1800CFE40 (-s_EnumCallBack@CTimeZoneLogicSingleton@@CAHPEBGPEAX@Z.c)
 * Callees:
 *     ??$_InsertAt@$$QEAV?$CAutoMemPtr@UTIME_ZONE_INFORMATION_EX@@@@@?$CTSimpleArray@V?$CAutoMemPtr@UTIME_ZONE_INFORMATION_EX@@@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CAutoMemPtr@UTIME_ZONE_INFORMATION_EX@@@@@@V?$CSimpleArrayStandardCompareHelper@V?$CAutoMemPtr@UTIME_ZONE_INFORMATION_EX@@@@@@V?$CSimpleArrayStandardMergeHelper@V?$CAutoMemPtr@UTIME_ZONE_INFORMATION_EX@@@@@@@@QEAAJ$$QEAV?$CAutoMemPtr@UTIME_ZONE_INFORMATION_EX@@@@_K@Z @ 0x1800C6F64 (--$_InsertAt@$$QEAV-$CAutoMemPtr@UTIME_ZONE_INFORMATION_EX@@@@@-$CTSimpleArray@V-$CAutoMemPtr@UT.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x1801B93D8 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CTimeZoneLogicSingleton::_InsertTimeZone(
        CTimeZoneLogicSingleton *this,
        struct TIME_ZONE_INFORMATION_EX *a2)
{
  unsigned __int64 v3; // rdi
  unsigned __int64 v4; // rbx
  __int64 lpString2; // rdx
  int v6; // eax
  int v7; // ecx
  int inserted; // esi
  CTimeZoneLogicSingleton *v9; // rcx
  struct TIME_ZONE_INFORMATION_EX *v10; // rbx
  _QWORD *v11; // rcx
  CTimeZoneLogicSingleton *v13; // [rsp+50h] [rbp+8h] BYREF

  v13 = this;
  v3 = (unsigned __int64)*(&xmmword_1803B9410 + 1);
  v4 = 0LL;
  if ( *(&xmmword_1803B9410 + 1) )
  {
    while ( 1 )
    {
      lpString2 = *((_QWORD *)xmmword_1803B9410 + v4);
      v6 = *((_DWORD *)a2 + 128);
      v7 = *(_DWORD *)(lpString2 + 512);
      if ( v6 > v7 || v6 == v7 && CompareStringW(0x400u, 0, (PCNZWCH)a2, -1, (PCNZWCH)lpString2, -1) == 1 )
        break;
      if ( ++v4 >= v3 )
        goto LABEL_9;
    }
    if ( v4 < v3 )
    {
      v13 = a2;
      inserted = CTSimpleArray<CAutoMemPtr<TIME_ZONE_INFORMATION_EX>,4294967294,CTPolicyCoTaskMem<CAutoMemPtr<TIME_ZONE_INFORMATION_EX>>,CSimpleArrayStandardCompareHelper<CAutoMemPtr<TIME_ZONE_INFORMATION_EX>>,CSimpleArrayStandardMergeHelper<CAutoMemPtr<TIME_ZONE_INFORMATION_EX>>>::_InsertAt<CAutoMemPtr<TIME_ZONE_INFORMATION_EX> &&>(
                   &xmmword_1803B9410,
                   (__int64 *)&v13,
                   v4);
      v9 = v13;
      goto LABEL_16;
    }
LABEL_9:
    v3 = (unsigned __int64)*(&xmmword_1803B9410 + 1);
  }
  v10 = a2;
  v13 = a2;
  inserted = 0;
  if ( v3 != *((_QWORD *)&xmmword_1803B9420 + 1) )
    goto LABEL_13;
  inserted = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
               &xmmword_1803B9410,
               v3 + 1);
  if ( inserted >= 0 )
  {
    v3 = (unsigned __int64)*(&xmmword_1803B9410 + 1);
LABEL_13:
    *(&xmmword_1803B9410 + 1) = (CTimeZoneLogicSingleton *)(v3 + 1);
    v11 = (_QWORD *)((char *)xmmword_1803B9410 + 8 * v3);
    if ( v11 )
    {
      v10 = 0LL;
      *v11 = a2;
    }
  }
  v9 = v10;
LABEL_16:
  operator delete(v9);
  return (unsigned int)inserted;
}
