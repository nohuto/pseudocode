/*
 * XREFs of ?GetSettingsCollection@CFlightsPreviewBuildDiagnostics@DataModel@SystemSettings@@MEAAJXZ @ 0x1801B6360
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800058F0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A828 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18001A85C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?Clear@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x180020D60 (-Clear@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AddDiagnosticItem@CFlightsPreviewBuildDiagnostics@DataModel@SystemSettings@@IEAAJPEAKU__MIDL_IFlightSettingsAPIBroker_0001@@@Z @ 0x1801B4F20 (-AddDiagnosticItem@CFlightsPreviewBuildDiagnostics@DataModel@SystemSettings@@IEAAJPEAKU__MIDL_IF.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFlightsPreviewBuildDiagnostics::GetSettingsCollection(
        SystemSettings::DataModel::CFlightsPreviewBuildDiagnostics *this)
{
  int v2; // ebp
  unsigned __int64 v3; // r14
  __int64 v4; // rsi
  unsigned __int16 *v5; // rdx
  __int128 *v6; // rcx
  __int64 v7; // rax
  __int128 v8; // xmm0
  int v9; // eax
  unsigned int v10; // edi
  int v11; // ecx
  unsigned __int16 v13[784]; // [rsp+20h] [rbp-638h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+658h] [rbp+0h]
  unsigned int v15; // [rsp+660h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v16; // [rsp+668h] [rbp+10h] BYREF

  v15 = 0;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 216, (__int64)&v16);
  Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Clear(*((_DWORD **)this + 23));
  *((_DWORD *)this + 72) = 0;
  v2 = 0;
  v3 = *((_QWORD *)this + 33);
  if ( v3 )
  {
    v4 = 0LL;
    while ( 1 )
    {
      v5 = v13;
      v6 = (__int128 *)(v4 + *((_QWORD *)this + 32));
      v7 = 12LL;
      do
      {
        v8 = *v6;
        v6 += 8;
        *(_OWORD *)v5 = v8;
        v5 += 64;
        *((_OWORD *)v5 - 7) = *(v6 - 7);
        *((_OWORD *)v5 - 6) = *(v6 - 6);
        *((_OWORD *)v5 - 5) = *(v6 - 5);
        *((_OWORD *)v5 - 4) = *(v6 - 4);
        *((_OWORD *)v5 - 3) = *(v6 - 3);
        *((_OWORD *)v5 - 2) = *(v6 - 2);
        *((_OWORD *)v5 - 1) = *(v6 - 1);
        --v7;
      }
      while ( v7 );
      *(_OWORD *)v5 = *v6;
      *((_QWORD *)v5 + 2) = *((_QWORD *)v6 + 2);
      *((_DWORD *)v5 + 6) = *((_DWORD *)v6 + 6);
      v9 = SystemSettings::DataModel::CFlightsPreviewBuildDiagnostics::AddDiagnosticItem((__int64)this, &v15, v13);
      v10 = v9;
      if ( v9 < 0 )
        break;
      v11 = *(_DWORD *)(v4 + *((_QWORD *)this + 32) + 1560);
      if ( v11 > *((_DWORD *)this + 72) )
        *((_DWORD *)this + 72) = v11;
      ++v2;
      v4 += 1564LL;
      if ( v2 >= v3 )
        goto LABEL_9;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      1449LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\musflights.cpp",
      (const char *)(unsigned int)v9);
  }
  else
  {
LABEL_9:
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v16);
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_180290068);
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)L"IsApplicable");
    v10 = 0;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v16);
  return v10;
}
