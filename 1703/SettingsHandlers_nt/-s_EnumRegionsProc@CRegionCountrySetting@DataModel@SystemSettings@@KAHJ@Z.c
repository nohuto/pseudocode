/*
 * XREFs of ?s_EnumRegionsProc@CRegionCountrySetting@DataModel@SystemSettings@@KAHJ@Z @ 0x1800D4A40
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x1800131F4 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001ACA8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x18008BAF0 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ??_GCDayOfWeek@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x1800D2F30 (--_GCDayOfWeek@DataModel@SystemSettings@@QEAAPEAXI@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x1801A4020 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CRegionCountrySetting::s_EnumRegionsProc(GEOID a1)
{
  HSTRING *v2; // rax
  HSTRING *v3; // rdi
  SystemSettings::DataModel::CDayOfWeek *v4; // rbx
  _QWORD *v5; // rsi
  int v6; // ebp
  __int64 v7; // rdx
  HSTRING **v8; // r8
  _RTL_CRITICAL_SECTION *v10[4]; // [rsp+30h] [rbp-258h] BYREF
  WCHAR GeoData[264]; // [rsp+50h] [rbp-238h] BYREF

  v10[1] = (_RTL_CRITICAL_SECTION *)-2LL;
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
      if ( (int)Windows::Internal::String::_InitializeHelper(v3 + 1, GeoData) < 0 )
        goto LABEL_15;
      Microsoft::WRL::Wrappers::CriticalSection::Lock(
        (__int64)SystemSettings::DataModel::CRegionCountrySetting::_regionCountryThis + 208,
        (__int64)v10);
      v4 = (SystemSettings::DataModel::CDayOfWeek *)v3;
      v10[2] = (_RTL_CRITICAL_SECTION *)v3;
      v5 = (_QWORD *)((char *)SystemSettings::DataModel::CRegionCountrySetting::_regionCountryThis + 264);
      v6 = 0;
      v7 = *((_QWORD *)SystemSettings::DataModel::CRegionCountrySetting::_regionCountryThis + 34);
      if ( v7 != *((_QWORD *)SystemSettings::DataModel::CRegionCountrySetting::_regionCountryThis + 36)
        || (v6 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                   (char *)SystemSettings::DataModel::CRegionCountrySetting::_regionCountryThis + 264,
                   v7 + 1),
            v6 >= 0) )
      {
        v8 = (HSTRING **)(*v5 + 8 * v5[1]++);
        if ( v8 )
        {
          v4 = 0LL;
          *v8 = v3;
        }
      }
      if ( v4 )
        SystemSettings::DataModel::CDayOfWeek::`scalar deleting destructor'(v4);
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v10);
      if ( v6 < 0 )
LABEL_15:
        SystemSettings::DataModel::CDayOfWeek::`scalar deleting destructor'((SystemSettings::DataModel::CDayOfWeek *)v3);
    }
  }
  return 1LL;
}
