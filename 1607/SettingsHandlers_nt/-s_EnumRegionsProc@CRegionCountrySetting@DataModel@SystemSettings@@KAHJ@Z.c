/*
 * XREFs of ?s_EnumRegionsProc@CRegionCountrySetting@DataModel@SystemSettings@@KAHJ@Z @ 0x1800F9D00
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004D408 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18004D43C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180078984 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x1800EDBA0 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ??_GCDayOfWeek@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x1800F7EF8 (--_GCDayOfWeek@DataModel@SystemSettings@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CRegionCountrySetting::s_EnumRegionsProc(GEOID a1)
{
  HSTRING *v2; // rax
  HSTRING *v3; // rdi
  void *v4; // r8
  HSTRING *v5; // rbx
  _QWORD *v6; // rsi
  int v7; // ebp
  __int64 v8; // rdx
  HSTRING **v9; // r8
  _RTL_CRITICAL_SECTION *v11[2]; // [rsp+30h] [rbp-248h] BYREF
  WCHAR GeoData[264]; // [rsp+40h] [rbp-238h] BYREF

  if ( SystemSettings::DataModel::CRegionCountrySetting::_regionCountryThis && GetGeoInfoW(a1, 8u, GeoData, 260, 0) )
  {
    v2 = (HSTRING *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
    v3 = v2;
    if ( v2 )
      v2[1] = 0LL;
    else
      v3 = 0LL;
    if ( v3 )
    {
      *(_DWORD *)v3 = a1;
      if ( Windows::Internal::String::_InitializeHelper(v3 + 1, GeoData) < 0 )
        goto LABEL_15;
      Microsoft::WRL::Wrappers::CriticalSection::Lock(
        (__int64)SystemSettings::DataModel::CRegionCountrySetting::_regionCountryThis + 208,
        (__int64)v11);
      v5 = v3;
      v6 = (_QWORD *)((char *)SystemSettings::DataModel::CRegionCountrySetting::_regionCountryThis + 264);
      v7 = 0;
      v8 = *((_QWORD *)SystemSettings::DataModel::CRegionCountrySetting::_regionCountryThis + 34);
      if ( v8 != *((_QWORD *)SystemSettings::DataModel::CRegionCountrySetting::_regionCountryThis + 36)
        || (v7 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                   (_QWORD *)SystemSettings::DataModel::CRegionCountrySetting::_regionCountryThis + 33,
                   v8 + 1,
                   v4),
            v7 >= 0) )
      {
        v9 = (HSTRING **)(*v6 + 8 * v6[1]++);
        if ( v9 )
        {
          v5 = 0LL;
          *v9 = v3;
        }
      }
      if ( v5 )
        SystemSettings::DataModel::CDayOfWeek::`scalar deleting destructor'(v5);
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v11);
      if ( v7 < 0 )
LABEL_15:
        SystemSettings::DataModel::CDayOfWeek::`scalar deleting destructor'(v3);
    }
  }
  return 1LL;
}
