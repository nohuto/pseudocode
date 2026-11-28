/*
 * XREFs of ?s_FillDatesProc@CDateFormatSetting@DataModel@SystemSettings@@KAHPEAGK0_J@Z @ 0x1800F9E60
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004D408 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18004D43C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180078984 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x1800EDBA0 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ??_GCTimeDateFormat@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x1800F7F24 (--_GCTimeDateFormat@DataModel@SystemSettings@@QEAAPEAXI@Z.c)
 *     ?Localize_Format_String@CRegionFormatNotificationSingleton@DataModel@SystemSettings@@QEAAXKPEBGKPEAGK@Z @ 0x1800F92A0 (-Localize_Format_String@CRegionFormatNotificationSingleton@DataModel@SystemSettings@@QEAAXKPEBGK.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDateFormatSetting::s_FillDatesProc(
        LPWSTR a1,
        __int64 a2,
        LPWSTR a3,
        __int64 a4)
{
  HSTRING *v6; // rax
  HSTRING *v7; // rdi
  HRESULT v8; // eax
  __int64 v9; // rcx
  void *v10; // r8
  _QWORD *v11; // rsi
  HSTRING *v12; // rbx
  int v13; // ebp
  __int64 v14; // rdx
  HSTRING **v15; // rdx
  _RTL_CRITICAL_SECTION *v17[2]; // [rsp+30h] [rbp-D8h] BYREF
  WCHAR sourceString[80]; // [rsp+40h] [rbp-C8h] BYREF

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
        (_RTL_CRITICAL_SECTION *)v9,
        *(_DWORD *)(*(_QWORD *)(a4 + 80) + 16LL),
        (char *)a1,
        v9 + 1,
        (unsigned __int16 *)sourceString);
      if ( Windows::Internal::String::_InitializeHelper(v7 + 1, sourceString) < 0 )
        goto LABEL_20;
      Microsoft::WRL::Wrappers::CriticalSection::Lock(a4 + 208, (__int64)v17);
      v11 = (_QWORD *)(a4 + 264);
      v12 = v7;
      v13 = 0;
      v14 = v11[1];
      if ( v14 != v11[3]
        || (v13 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                    v11,
                    v14 + 1,
                    v10),
            v13 >= 0) )
      {
        v15 = (HSTRING **)(*v11 + 8 * v11[1]++);
        if ( v15 )
        {
          v12 = 0LL;
          *v15 = v7;
        }
      }
      if ( v12 )
        SystemSettings::DataModel::CTimeDateFormat::`scalar deleting destructor'(v12);
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v17);
      if ( v13 < 0 )
LABEL_20:
        SystemSettings::DataModel::CTimeDateFormat::`scalar deleting destructor'(v7);
    }
  }
  return 1LL;
}
