/*
 * XREFs of ?DoGetValueAsyncWork@CRegionCountrySetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800F1400
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800058F0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A828 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18001A85C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ??$SortEx@VCSRegionHomeCompareHelper@DataModel@SystemSettings@@@?$CTSimpleArray@V?$CAutoMemPtr@VCRegionHome@DataModel@SystemSettings@@@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CAutoMemPtr@VCRegionHome@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardCompareHelper@V?$CAutoMemPtr@VCRegionHome@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardMergeHelper@V?$CAutoMemPtr@VCRegionHome@DataModel@SystemSettings@@@@@@@@QEAAJAEBVCSRegionHomeCompareHelper@DataModel@SystemSettings@@@Z @ 0x1800F0364 (--$SortEx@VCSRegionHomeCompareHelper@DataModel@SystemSettings@@@-$CTSimpleArray@V-$CAutoMemPtr@V.c)
 */

void __fastcall SystemSettings::DataModel::CRegionCountrySetting::DoGetValueAsyncWork(
        SystemSettings::DataModel::CRegionCountrySetting *this)
{
  signed int v2; // ebx
  signed int LastError; // eax
  GEOID UserGeoID; // r9d
  unsigned __int64 i; // rdx
  _RTL_CRITICAL_SECTION *v6; // [rsp+30h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v7; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(
    (__int64)&SystemSettings::DataModel::CRegionCountrySetting::s_csEnumRegionProcLock,
    (__int64)&v6);
  SystemSettings::DataModel::CRegionCountrySetting::_regionCountryThis = this;
  if ( !EnumSystemGeoID(0x10u, 0, SystemSettings::DataModel::CRegionCountrySetting::s_EnumRegionsProc) )
  {
    LastError = GetLastError();
    v2 = LastError;
    if ( LastError > 0 )
      v2 = (unsigned __int16)LastError | 0x80070000;
  }
  SystemSettings::DataModel::CRegionCountrySetting::_regionCountryThis = 0LL;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v6);
  if ( v2 >= 0 )
  {
    Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 192, (__int64)&v7);
    LOBYTE(v6) = 0;
    CTSimpleArray<CAutoMemPtr<SystemSettings::DataModel::CRegionHome>,4294967294,CTPolicyCoTaskMem<CAutoMemPtr<SystemSettings::DataModel::CRegionHome>>,CSimpleArrayStandardCompareHelper<CAutoMemPtr<SystemSettings::DataModel::CRegionHome>>,CSimpleArrayStandardMergeHelper<CAutoMemPtr<SystemSettings::DataModel::CRegionHome>>>::SortEx<SystemSettings::DataModel::CSRegionHomeCompareHelper>(
      (__int64)this + 248,
      (__int64)&v6);
    UserGeoID = GetUserGeoID(0x10u);
    for ( i = 0LL; i < *((_QWORD *)this + 32); ++i )
    {
      if ( UserGeoID == **(_DWORD **)(*((_QWORD *)this + 31) + 8 * i) )
        *((_QWORD *)this + 30) = i;
    }
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v7);
    *((_BYTE *)this + 232) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, L"PossibleValues");
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, L"Value");
  }
}
