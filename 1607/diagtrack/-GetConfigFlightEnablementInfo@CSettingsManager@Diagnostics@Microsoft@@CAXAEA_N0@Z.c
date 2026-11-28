/*
 * XREFs of ?GetConfigFlightEnablementInfo@CSettingsManager@Diagnostics@Microsoft@@CAXAEA_N0@Z @ 0x18003FF7C
 * Callers:
 *     ?DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z @ 0x180035350 (-DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z.c)
 *     ?LaunchConfigFlightClientWorkerCallback@CSettingsManager@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x18003FE60 (-LaunchConfigFlightClientWorkerCallback@CSettingsManager@Diagnostics@Microsoft@@CAXPEAU_TP_CALLB.c)
 * Callees:
 *     ??1?$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180005880 (--1-$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CSettingsManager::GetConfigFlightEnablementInfo(bool *a1, bool *a2)
{
  bool v4; // bl
  HRESULT v5; // eax
  int v6; // eax
  bool v7; // al
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int16 v10; // [rsp+60h] [rbp+8h] BYREF
  LPVOID v11; // [rsp+68h] [rbp+10h] BYREF

  *a1 = 0;
  *a2 = 0;
  v11 = 0LL;
  v4 = 1;
  v5 = CoCreateInstance(&CLSID_FlightSettingsAPIBroker, 0LL, 1u, &GUID_68aa1716_aeba_47f0_90dd_31b916c7f607, &v11);
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x947,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
      (const char *)(unsigned int)v5);
  if ( v11 )
  {
    v10 = 0;
    v6 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int16 *))(*(_QWORD *)v11 + 32LL))(v11, 3LL, &v10);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x94F,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)v6);
    }
    else
    {
      v7 = 1;
      if ( v10 == -1 )
        goto LABEL_7;
    }
    v7 = 0;
LABEL_7:
    *a1 = v7;
    v10 = 0;
    v8 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int16 *))(*(_QWORD *)v11 + 32LL))(v11, 2LL, &v10);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x954,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)v8);
    }
    else if ( v10 == -1 )
    {
LABEL_10:
      *a2 = v4;
      goto LABEL_11;
    }
    v4 = 0;
    goto LABEL_10;
  }
LABEL_11:
  wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&v11);
}
