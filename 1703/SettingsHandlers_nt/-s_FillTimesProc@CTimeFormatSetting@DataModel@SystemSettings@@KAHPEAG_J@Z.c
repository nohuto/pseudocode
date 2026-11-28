/*
 * XREFs of ?s_FillTimesProc@CTimeFormatSetting@DataModel@SystemSettings@@KAHPEAG_J@Z @ 0x1800D4D60
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x1800131F4 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001ACA8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x18008BAF0 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ??_GCTimeDateFormat@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x1800D2F5C (--_GCTimeDateFormat@DataModel@SystemSettings@@QEAAPEAXI@Z.c)
 *     ?Localize_Format_String@CRegionFormatNotificationSingleton@DataModel@SystemSettings@@QEAAXKPEBGKPEAGK@Z @ 0x1800D4458 (-Localize_Format_String@CRegionFormatNotificationSingleton@DataModel@SystemSettings@@QEAAXKPEBGK.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x1801A4020 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CTimeFormatSetting::s_FillTimesProc(LPWSTR a1, __int64 a2)
{
  HSTRING *v4; // rax
  HSTRING *v5; // rdi
  int v6; // eax
  __int64 v7; // rax
  SystemSettings::DataModel::CTimeDateFormat *v8; // rbx
  _QWORD *v9; // rsi
  int v10; // ebp
  __int64 v11; // rdx
  HSTRING **v12; // rdx
  _RTL_CRITICAL_SECTION *v14[4]; // [rsp+30h] [rbp-E8h] BYREF
  unsigned __int16 v15[80]; // [rsp+50h] [rbp-C8h] BYREF

  v14[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  if ( a2 )
  {
    v4 = (HSTRING *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
    v5 = v4;
    if ( v4 )
    {
      *v4 = 0LL;
      v4[1] = 0LL;
    }
    else
    {
      v5 = 0LL;
    }
    if ( v5 )
    {
      v6 = a1 ? Windows::Internal::String::_InitializeHelper(v5, a1) : -2147467261;
      if ( v6 < 0 )
        goto LABEL_20;
      v7 = -1LL;
      do
        ++v7;
      while ( a1[v7] );
      SystemSettings::DataModel::CRegionFormatNotificationSingleton::Localize_Format_String(
        *(_RTL_CRITICAL_SECTION **)(a2 + 80),
        *(_DWORD *)(*(_QWORD *)(a2 + 80) + 16LL),
        (char *)a1,
        v7 + 1,
        v15);
      if ( (int)Windows::Internal::String::_InitializeHelper(v5 + 1, (const WCHAR *)v15) < 0 )
        goto LABEL_20;
      Microsoft::WRL::Wrappers::CriticalSection::Lock(a2 + 208, (__int64)v14);
      v8 = (SystemSettings::DataModel::CTimeDateFormat *)v5;
      v14[2] = (_RTL_CRITICAL_SECTION *)v5;
      v9 = (_QWORD *)(a2 + 264);
      v10 = 0;
      v11 = v9[1];
      if ( v11 != v9[3]
        || (v10 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                    v9,
                    v11 + 1),
            v10 >= 0) )
      {
        v12 = (HSTRING **)(*v9 + 8 * v9[1]++);
        if ( v12 )
        {
          v8 = 0LL;
          *v12 = v5;
        }
      }
      if ( v8 )
        SystemSettings::DataModel::CTimeDateFormat::`scalar deleting destructor'(v8);
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v14);
      if ( v10 < 0 )
LABEL_20:
        SystemSettings::DataModel::CTimeDateFormat::`scalar deleting destructor'((SystemSettings::DataModel::CTimeDateFormat *)v5);
    }
  }
  return 1LL;
}
