/*
 * XREFs of ?DoGetValueAsyncWork@CFirstDayOfWeekSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800F8570
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004D408 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18004D43C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x1800EDBA0 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ??_GCDayOfWeek@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x1800F7EF8 (--_GCDayOfWeek@DataModel@SystemSettings@@QEAAPEAXI@Z.c)
 *     ?GetLocalizedDayName@CRegionFormatNotificationSingleton@DataModel@SystemSettings@@QEAAJKKPEAPEAUHSTRING__@@@Z @ 0x1800F89D8 (-GetLocalizedDayName@CRegionFormatNotificationSingleton@DataModel@SystemSettings@@QEAAJKKPEAPEAU.c)
 */

void __fastcall SystemSettings::DataModel::CFirstDayOfWeekSetting::DoGetValueAsyncWork(RTL_SRWLOCK *this)
{
  int LocalizedDayName; // edi
  signed int LastError; // eax
  signed int v4; // eax
  signed int v5; // eax
  int i; // r15d
  HSTRING *v7; // rax
  SystemSettings::DataModel::CRegionFormatNotificationSingleton *v8; // rcx
  HSTRING *v9; // rsi
  unsigned int v10; // r12d
  void *v11; // r8
  PVOID Ptr; // rdx
  HSTRING *v13; // rbx
  HSTRING **v14; // rdx
  int v15; // [rsp+60h] [rbp+8h] BYREF
  int v16; // [rsp+68h] [rbp+10h] BYREF
  unsigned int LCData; // [rsp+70h] [rbp+18h] BYREF
  _RTL_CRITICAL_SECTION *v18; // [rsp+78h] [rbp+20h] BYREF

  LocalizedDayName = 0;
  if ( !GetLocaleInfoEx(0LL, 0x20001009u, (LPWSTR)&LCData, 2) )
  {
    LastError = GetLastError();
    LocalizedDayName = LastError;
    if ( LastError > 0 )
      LocalizedDayName = (unsigned __int16)LastError | 0x80070000;
  }
  v16 = 0;
  if ( LocalizedDayName >= 0 && !GetLocaleInfoEx(0LL, 0x2000100Cu, (LPWSTR)&v16, 2) )
  {
    v4 = GetLastError();
    LocalizedDayName = v4;
    if ( v4 > 0 )
      LocalizedDayName = (unsigned __int16)v4 | 0x80070000;
  }
  v15 = 0;
  if ( LocalizedDayName >= 0 && !GetLocaleInfoEx(0LL, 0xA000100C, (LPWSTR)&v15, 2) )
  {
    v5 = GetLastError();
    LocalizedDayName = v5;
    if ( v5 > 0 )
      LocalizedDayName = (unsigned __int16)v5 | 0x80070000;
  }
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&this[26], (__int64)&v18);
  for ( i = 0; i < 7; ++i )
  {
    if ( LocalizedDayName < 0 )
      break;
    v7 = (HSTRING *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
    v9 = v7;
    if ( v7 )
      v7[1] = 0LL;
    else
      v9 = 0LL;
    if ( v9 )
    {
      v10 = (i + v15) % 7u;
      *(_DWORD *)v9 = v10;
      LocalizedDayName = SystemSettings::DataModel::CRegionFormatNotificationSingleton::GetLocalizedDayName(
                           v8,
                           LCData,
                           v10,
                           v9 + 1);
      if ( LocalizedDayName < 0 )
        goto LABEL_29;
      LocalizedDayName = 0;
      Ptr = this[34].Ptr;
      v13 = v9;
      if ( Ptr != this[36].Ptr
        || (LocalizedDayName = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                                 &this[33].Ptr,
                                 (unsigned __int64)Ptr + 1,
                                 v11),
            LocalizedDayName >= 0) )
      {
        v14 = (HSTRING **)((char *)this[33].Ptr + 8 * (__int64)this[34].Ptr++);
        if ( v14 )
        {
          v13 = 0LL;
          *v14 = v9;
        }
      }
      if ( v13 )
        SystemSettings::DataModel::CDayOfWeek::`scalar deleting destructor'(v13);
      if ( v10 == v16 )
        this[32].Ptr = (PVOID)i;
      if ( LocalizedDayName < 0 )
LABEL_29:
        SystemSettings::DataModel::CDayOfWeek::`scalar deleting destructor'(v9);
    }
    else
    {
      LocalizedDayName = -2147024882;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v18);
  if ( LocalizedDayName >= 0 )
  {
    LOBYTE(this[31].Ptr) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"PossibleValues");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
  }
}
