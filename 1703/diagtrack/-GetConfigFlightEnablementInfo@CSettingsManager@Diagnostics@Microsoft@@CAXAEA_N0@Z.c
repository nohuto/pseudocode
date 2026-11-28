/*
 * XREFs of ?GetConfigFlightEnablementInfo@CSettingsManager@Diagnostics@Microsoft@@CAXAEA_N0@Z @ 0x18005AA74
 * Callers:
 *     ?DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z @ 0x1800317D8 (-DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z.c)
 *     ?LaunchConfigFlightClientWorkerCallback@CSettingsManager@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x18005A9A0 (-LaunchConfigFlightClientWorkerCallback@CSettingsManager@Diagnostics@Microsoft@@CAXPEAU_TP_CALLB.c)
 * Callees:
 *     ??1?$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180002678 (--1-$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CSettingsManager::GetConfigFlightEnablementInfo(bool *a1, bool *a2)
{
  bool v4; // bl
  HRESULT v5; // eax
  int v6; // eax
  bool v7; // al
  int v8; // eax
  int v9; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int16 v11; // [rsp+60h] [rbp+8h] BYREF
  LPVOID v12; // [rsp+68h] [rbp+10h] BYREF

  *a1 = 0;
  *a2 = 0;
  v12 = 0LL;
  v4 = 1;
  v5 = CoCreateInstance(&CLSID_FlightSettingsAPIBroker, 0LL, 1u, &GUID_e833feb2_c58a_45e4_8d93_08874744febb, &v12);
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xA05,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
      (const char *)(unsigned int)v5,
      v9);
  if ( v12 )
  {
    v11 = 0;
    v6 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int16 *))(*(_QWORD *)v12 + 32LL))(v12, 3LL, &v11);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xA0D,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)v6,
        v9);
    }
    else
    {
      v7 = 1;
      if ( v11 == -1 )
        goto LABEL_7;
    }
    v7 = 0;
LABEL_7:
    *a1 = v7;
    v11 = 0;
    v8 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int16 *))(*(_QWORD *)v12 + 32LL))(v12, 2LL, &v11);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xA12,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)v8,
        v9);
    }
    else if ( v11 == -1 )
    {
LABEL_10:
      *a2 = v4;
      goto LABEL_11;
    }
    v4 = 0;
    goto LABEL_10;
  }
LABEL_11:
  wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&v12);
}
