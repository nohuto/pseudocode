/*
 * XREFs of ?s_FillDatesProc@CDateFormatSetting@DataModel@SystemSettings@@KAHPEAGK0_J@Z @ 0x1800C5630
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180049DC0 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x18008A72C (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ??_GCTimeDateFormat@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x1800C37DC (--_GCTimeDateFormat@DataModel@SystemSettings@@QEAAPEAXI@Z.c)
 *     ?Localize_Format_String@CRegionFormatNotificationSingleton@DataModel@SystemSettings@@QEAAXKPEBGKPEAGK@Z @ 0x1800C4E48 (-Localize_Format_String@CRegionFormatNotificationSingleton@DataModel@SystemSettings@@QEAAXKPEBGK.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x1801B93D8 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CDateFormatSetting::s_FillDatesProc(
        LPWSTR a1,
        __int64 a2,
        LPWSTR a3,
        __int64 a4)
{
  HSTRING *v6; // rax
  HSTRING *v7; // rdi
  int v8; // eax
  __int64 v9; // rax
  SystemSettings::DataModel::CTimeDateFormat *v10; // rbx
  _QWORD *v11; // rsi
  int v12; // ebp
  __int64 v13; // rdx
  HSTRING **v14; // rdx
  _RTL_CRITICAL_SECTION *v16[4]; // [rsp+30h] [rbp-E8h] BYREF
  unsigned __int16 v17[80]; // [rsp+50h] [rbp-C8h] BYREF

  v16[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  if ( a4 )
  {
    v6 = (HSTRING *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
    v7 = v6;
    if ( v6 )
    {
      *v6 = 0LL;
      v6[1] = 0LL;
    }
    else
    {
      v7 = 0LL;
    }
    if ( v7 )
    {
      v8 = a1 ? Windows::Internal::String::_InitializeHelper(v7, a1) : -2147467261;
      if ( v8 < 0 )
        goto LABEL_20;
      v9 = -1LL;
      do
        ++v9;
      while ( a1[v9] );
      SystemSettings::DataModel::CRegionFormatNotificationSingleton::Localize_Format_String(
        *(_RTL_CRITICAL_SECTION **)(a4 + 96),
        *(_DWORD *)(*(_QWORD *)(a4 + 96) + 16LL),
        (char *)a1,
        v9 + 1,
        v17);
      if ( (int)Windows::Internal::String::_InitializeHelper(v7 + 1, (const WCHAR *)v17) < 0 )
        goto LABEL_20;
      EnterCriticalSection((LPCRITICAL_SECTION)(a4 + 224));
      v16[0] = (_RTL_CRITICAL_SECTION *)(a4 + 224);
      v10 = (SystemSettings::DataModel::CTimeDateFormat *)v7;
      v16[2] = (_RTL_CRITICAL_SECTION *)v7;
      v11 = (_QWORD *)(a4 + 280);
      v12 = 0;
      v13 = v11[1];
      if ( v13 != v11[3]
        || (v12 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                    v11,
                    v13 + 1),
            v12 >= 0) )
      {
        v14 = (HSTRING **)(*v11 + 8 * v11[1]++);
        if ( v14 )
        {
          v10 = 0LL;
          *v14 = v7;
        }
      }
      if ( v10 )
        SystemSettings::DataModel::CTimeDateFormat::`scalar deleting destructor'(v10);
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v16);
      if ( v12 < 0 )
LABEL_20:
        SystemSettings::DataModel::CTimeDateFormat::`scalar deleting destructor'((SystemSettings::DataModel::CTimeDateFormat *)v7);
    }
  }
  return 1LL;
}
