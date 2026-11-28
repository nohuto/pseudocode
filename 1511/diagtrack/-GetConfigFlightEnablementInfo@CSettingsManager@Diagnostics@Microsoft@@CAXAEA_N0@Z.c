/*
 * XREFs of ?GetConfigFlightEnablementInfo@CSettingsManager@Diagnostics@Microsoft@@CAXAEA_N0@Z @ 0x18001F620
 * Callers:
 *     ?LaunchConfigFlightClientWorkerCallback@CSettingsManager@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x180009CE0 (-LaunchConfigFlightClientWorkerCallback@CSettingsManager@Diagnostics@Microsoft@@CAXPEAU_TP_CALLB.c)
 *     ?DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NW4SettingsType@23@@Z @ 0x18001A71C (-DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NW4SettingsType@23@@Z.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180022674 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x180080C2C (-InternalRelease@-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CSettingsManager::GetConfigFlightEnablementInfo(bool *a1, bool *a2)
{
  bool v4; // si
  HRESULT v5; // eax
  int v6; // eax
  bool v7; // al
  int v8; // eax
  int ppv; // [rsp+20h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  __int16 v11; // [rsp+70h] [rbp+30h] BYREF
  LPVOID v12; // [rsp+78h] [rbp+38h] BYREF

  *a1 = 0;
  *a2 = 0;
  v12 = 0LL;
  Microsoft::WRL::ComPtr<IAsyncInfo>::InternalRelease(&v12);
  v4 = 1;
  v5 = CoCreateInstance(&CLSID_FlightSettingsAPIBroker, 0LL, 1u, &GUID_1d612b8e_0fad_459a_bf35_1d1abc6b67d4, &v12);
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x5D5,
      (unsigned int)"base\\diagnosis\\diagtrack\\engine\\settingsmanager.cpp",
      (const char *)(unsigned int)v5,
      ppv);
  if ( v12 )
  {
    v11 = 0;
    v6 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int16 *))(*(_QWORD *)v12 + 32LL))(v12, 3LL, &v11);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x5DD,
        (unsigned int)"base\\diagnosis\\diagtrack\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)v6,
        ppv);
    }
    else
    {
      v7 = 1;
      if ( v11 == -1 )
        goto LABEL_6;
    }
    v7 = 0;
LABEL_6:
    *a1 = v7;
    v11 = 0;
    v8 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int16 *))(*(_QWORD *)v12 + 32LL))(v12, 2LL, &v11);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x5E2,
        (unsigned int)"base\\diagnosis\\diagtrack\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)v8,
        ppv);
    }
    else if ( v11 == -1 )
    {
LABEL_9:
      *a2 = v4;
      goto LABEL_10;
    }
    v4 = 0;
    goto LABEL_9;
  }
LABEL_10:
  Microsoft::WRL::ComPtr<IAsyncInfo>::InternalRelease(&v12);
}
