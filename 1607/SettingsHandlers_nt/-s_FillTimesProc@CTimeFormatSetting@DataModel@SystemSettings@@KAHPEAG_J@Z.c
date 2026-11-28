/*
 * XREFs of ?s_FillTimesProc@CTimeFormatSetting@DataModel@SystemSettings@@KAHPEAG_J@Z @ 0x1800F9FD0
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

__int64 __fastcall SystemSettings::DataModel::CTimeFormatSetting::s_FillTimesProc(LPWSTR a1, __int64 a2)
{
  HSTRING *v4; // rax
  HSTRING *v5; // rdi
  HRESULT v6; // eax
  __int64 v7; // rcx
  void *v8; // r8
  _QWORD *v9; // rsi
  HSTRING *v10; // rbx
  int v11; // ebp
  __int64 v12; // rdx
  HSTRING **v13; // rdx
  _RTL_CRITICAL_SECTION *v15[2]; // [rsp+30h] [rbp-D8h] BYREF
  WCHAR sourceString[80]; // [rsp+40h] [rbp-C8h] BYREF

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
        (_RTL_CRITICAL_SECTION *)v7,
        *(_DWORD *)(*(_QWORD *)(a2 + 80) + 16LL),
        (char *)a1,
        v7 + 1,
        (unsigned __int16 *)sourceString);
      if ( Windows::Internal::String::_InitializeHelper(v5 + 1, sourceString) < 0 )
        goto LABEL_20;
      Microsoft::WRL::Wrappers::CriticalSection::Lock(a2 + 208, (__int64)v15);
      v9 = (_QWORD *)(a2 + 264);
      v10 = v5;
      v11 = 0;
      v12 = v9[1];
      if ( v12 != v9[3]
        || (v11 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                    v9,
                    v12 + 1,
                    v8),
            v11 >= 0) )
      {
        v13 = (HSTRING **)(*v9 + 8 * v9[1]++);
        if ( v13 )
        {
          v10 = 0LL;
          *v13 = v5;
        }
      }
      if ( v10 )
        SystemSettings::DataModel::CTimeDateFormat::`scalar deleting destructor'(v10);
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v15);
      if ( v11 < 0 )
LABEL_20:
        SystemSettings::DataModel::CTimeDateFormat::`scalar deleting destructor'(v5);
    }
  }
  return 1LL;
}
