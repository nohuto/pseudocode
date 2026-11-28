/*
 * XREFs of ?DoGetValueAsyncWork@CFirstDayOfWeekSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800D3570
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180010BAC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x1800131F4 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001ACA8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GCDayOfWeek@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x1800D2F30 (--_GCDayOfWeek@DataModel@SystemSettings@@QEAAPEAXI@Z.c)
 *     ?GetLocalizedDayName@CRegionFormatNotificationSingleton@DataModel@SystemSettings@@QEAAJKKPEAPEAUHSTRING__@@@Z @ 0x1800D3A38 (-GetLocalizedDayName@CRegionFormatNotificationSingleton@DataModel@SystemSettings@@QEAAJKKPEAPEAU.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x1801A4020 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CFirstDayOfWeekSetting::DoGetValueAsyncWork(
        SystemSettings::DataModel::CFirstDayOfWeekSetting *this)
{
  signed int LocalizedDayName; // ebx
  signed int LastError; // eax
  signed int v4; // eax
  signed int v5; // eax
  int i; // r12d
  HSTRING *v7; // rax
  SystemSettings::DataModel::CRegionFormatNotificationSingleton *v8; // rcx
  HSTRING *v9; // rdi
  unsigned int v10; // r13d
  SystemSettings::DataModel::CDayOfWeek *v11; // r15
  __int64 v12; // rdx
  HSTRING **v13; // rdx
  _RTL_CRITICAL_SECTION *v14[3]; // [rsp+20h] [rbp-18h] BYREF
  int v15; // [rsp+80h] [rbp+48h] BYREF
  int v16; // [rsp+88h] [rbp+50h] BYREF
  unsigned int LCData; // [rsp+90h] [rbp+58h] BYREF
  HSTRING *v18; // [rsp+98h] [rbp+60h]

  v14[1] = (_RTL_CRITICAL_SECTION *)-2LL;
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
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 208, (__int64)v14);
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
    LocalizedDayName = v9 == 0LL ? 0x8007000E : 0;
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
        goto LABEL_28;
      v11 = (SystemSettings::DataModel::CDayOfWeek *)v9;
      v18 = v9;
      LocalizedDayName = 0;
      v12 = *((_QWORD *)this + 34);
      if ( v12 != *((_QWORD *)this + 36)
        || (LocalizedDayName = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                                 (char *)this + 264,
                                 v12 + 1),
            LocalizedDayName >= 0) )
      {
        v13 = (HSTRING **)(*((_QWORD *)this + 33) + 8 * (*((_QWORD *)this + 34))++);
        if ( v13 )
        {
          v11 = 0LL;
          v18 = 0LL;
          *v13 = v9;
        }
      }
      v18 = 0LL;
      if ( v11 )
        SystemSettings::DataModel::CDayOfWeek::`scalar deleting destructor'(v11);
      if ( v10 == v16 )
        *((_QWORD *)this + 32) = i;
      if ( LocalizedDayName < 0 )
LABEL_28:
        SystemSettings::DataModel::CDayOfWeek::`scalar deleting destructor'((SystemSettings::DataModel::CDayOfWeek *)v9);
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v14);
  if ( LocalizedDayName >= 0 )
  {
    *((_BYTE *)this + 248) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"PossibleValues");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
  }
}
