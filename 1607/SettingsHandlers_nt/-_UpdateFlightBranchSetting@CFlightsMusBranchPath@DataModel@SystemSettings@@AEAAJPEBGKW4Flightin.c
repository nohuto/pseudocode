/*
 * XREFs of ?_UpdateFlightBranchSetting@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJPEBGKW4FlightingTelemetryFlags@@@Z @ 0x1801DEA80
 * Callers:
 *     ?SetValue@CFlightsMusBranchPath@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801DD6D0 (-SetValue@CFlightsMusBranchPath@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Win.c)
 *     ?_InitializeBranchObjects@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJQEAV?$CCoSimpleArray@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@@@@@@Z @ 0x1801DE038 (-_InitializeBranchObjects@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJQEAV-$CCoSimpleAr.c)
 *     ?_InitializeBranchObjects@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJXZ @ 0x1801DE49C (-_InitializeBranchObjects@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004D408 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18004D43C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180052CB4 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetInstance@CPilotStateManagerSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x1801DAF80 (-GetInstance@CPilotStateManagerSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ??$FlightSettingsOnlineBranchChange@AEAPEBGAEAW4FlightingTelemetryFlags@@_N@FlightSettingsTelemetryClass@@SAXAEAPEBGAEAW4FlightingTelemetryFlags@@$$QEA_N@Z @ 0x1801DBDFC (--$FlightSettingsOnlineBranchChange@AEAPEBGAEAW4FlightingTelemetryFlags@@_N@FlightSettingsTeleme.c)
 *     ?IsInternetConnected@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x1801E25A0 (-IsInternetConnected@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFlightsMusBranchPath::_UpdateFlightBranchSetting(
        __int64 a1,
        WCHAR *a2,
        int a3,
        int a4)
{
  __int64 v4; // rax
  __int64 v8; // rdx
  int v9; // eax
  int v10; // edi
  __int64 v11; // rdx
  _RTL_CRITICAL_SECTION *v12; // rcx
  SystemSettings::DataModel::CPilotStateManagerSingleton *v13; // rcx
  int v15; // eax
  bool v16[8]; // [rsp+20h] [rbp-10h] BYREF
  _RTL_CRITICAL_SECTION *v17; // [rsp+28h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  WCHAR *v19; // [rsp+58h] [rbp+28h] BYREF
  int v20; // [rsp+68h] [rbp+38h] BYREF

  v20 = a4;
  v19 = a2;
  v4 = -1LL;
  do
    ++v4;
  while ( a2[v4] );
  if ( v4 )
  {
    if ( a3 == 16 )
    {
      Microsoft::WRL::Wrappers::CriticalSection::Lock(a1 + 360, (__int64)&v17);
      v9 = StringCchCopyW((unsigned __int16 *)(a1 + 400), 0x104uLL, (size_t *)a2);
      *(_DWORD *)(a1 + 1444) |= 0x10u;
      v10 = v9;
      *(_DWORD *)(a1 + 1440) = a4;
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v17);
      if ( v10 < 0 )
      {
        v11 = 755LL;
LABEL_8:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v11,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsbranchpathhandler.cpp",
          (const char *)(unsigned int)v10);
LABEL_11:
        Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v17);
        return (unsigned int)v10;
      }
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 192LL))(a1, a1);
      SystemSettings::DataModel::CPilotStateManagerSingleton::GetInstance(v12);
      v16[0] = SystemSettings::DataModel::CPilotStateManagerSingleton::IsInternetConnected(v13);
      FlightSettingsTelemetryClass::FlightSettingsOnlineBranchChange<unsigned short const * &,enum FlightingTelemetryFlags &,bool>(
        (LPCWSTR *)&v19,
        &v20,
        (__int64)v16);
    }
    else
    {
      if ( a3 != 256 )
      {
        v8 = 776LL;
        goto LABEL_17;
      }
      Microsoft::WRL::Wrappers::CriticalSection::Lock(a1 + 360, (__int64)&v17);
      v15 = StringCchCopyW((unsigned __int16 *)(a1 + 920), 0x104uLL, (size_t *)a2);
      *(_DWORD *)(a1 + 1444) |= 0x100u;
      v10 = v15;
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v17);
      if ( v10 < 0 )
      {
        v11 = 768LL;
        goto LABEL_8;
      }
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 192LL))(a1, a1);
    }
    v10 = 0;
    goto LABEL_11;
  }
  v8 = 744LL;
LABEL_17:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsbranchpathhandler.cpp",
    (const char *)0x80004005LL);
  return 2147500037LL;
}
