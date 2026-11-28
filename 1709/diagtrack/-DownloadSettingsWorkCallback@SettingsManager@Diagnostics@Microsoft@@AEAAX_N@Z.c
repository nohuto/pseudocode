/*
 * XREFs of ?DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180081168
 * Callers:
 *     std::_Func_impl__lambda_3378b82a50779810559900f781177e31__std::allocator_int__void_::_Do_call @ 0x1800AB950 (std--_Func_impl__lambda_3378b82a50779810559900f781177e31__std--allocator_int__void_--_Do_call.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180004D28 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800339C8 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?lock@timed_mutex@std@@QEAAXXZ @ 0x180033D24 (-lock@timed_mutex@std@@QEAAXXZ.c)
 *     ?unlock@timed_mutex@std@@QEAAXXZ @ 0x180033ECC (-unlock@timed_mutex@std@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?SetDiagTrackStatus@General@Utils@Diagnostics@Microsoft@@SAXW4DiagTrackStatus@1234@@Z @ 0x180069ADC (-SetDiagTrackStatus@General@Utils@Diagnostics@Microsoft@@SAXW4DiagTrackStatus@1234@@Z.c)
 *     ?DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800771B0 (-DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180077260 (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x18007817C (-SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_traits@G@st.c)
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX_N@Z @ 0x180080220 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX_N@Z.c)
 *     ?DuplicateThreadHandle@UtcWatchdog@Diagnostics@Microsoft@@AEAAHPEAXAEAPEAX@Z @ 0x1800813C0 (-DuplicateThreadHandle@UtcWatchdog@Diagnostics@Microsoft@@AEAAHPEAXAEAPEAX@Z.c)
 *     ?SetSettingsDownloadActive@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008E584 (-SetSettingsDownloadActive@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SetReloadSettingsCompleteEvent@UtcApiManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800A955C (-SetReloadSettingsCompleteEvent@UtcApiManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800C36F0 (-ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800CAA1C (-UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::SettingsManager::DownloadSettingsWorkCallback(void **this, char a2)
{
  Microsoft::Diagnostics::UtcWatchdog *v4; // rdi
  HANDLE CurrentThread; // rax
  Microsoft::Diagnostics::UtcWatchdog *v6; // rcx
  const char *v7; // r9
  const struct _TlgProvider_t *v8; // rcx
  const GUID *v9; // r8
  const GUID *v10; // r9
  Microsoft::Diagnostics::ScenarioManager *v11; // rcx
  bool updated; // al
  const struct _TlgProvider_t *v13; // rcx
  const GUID *v14; // r8
  const GUID *v15; // r9
  bool v16; // [rsp+38h] [rbp-49h] BYREF
  char v17; // [rsp+39h] [rbp-48h] BYREF
  char v18; // [rsp+3Dh] [rbp-44h]
  char v19; // [rsp+41h] [rbp-40h]
  void *v20[2]; // [rsp+48h] [rbp-39h] BYREF
  _BYTE v21[32]; // [rsp+58h] [rbp-29h] BYREF
  char *v22; // [rsp+78h] [rbp-9h]
  __int64 v23; // [rsp+80h] [rbp-1h]
  bool *v24; // [rsp+88h] [rbp+7h]
  __int64 v25; // [rsp+90h] [rbp+Fh]
  _BYTE pData[32]; // [rsp+98h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v20[1] = (void *)-2LL;
  v18 = 1;
  v4 = xmmword_18026EB88;
  CurrentThread = GetCurrentThread();
  v20[0] = 0LL;
  if ( !Microsoft::Diagnostics::UtcWatchdog::DuplicateThreadHandle(v6, CurrentThread, v20) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x40,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\UtcWatchdog.h",
      v7);
  std::timed_mutex::lock((Microsoft::Diagnostics::UtcWatchdog *)((char *)v4 + 16));
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (void **)v4 + 22,
    v20[0]);
  std::timed_mutex::unlock((char *)v4 + 16);
  Microsoft::Diagnostics::UtcWatchdog::SetSettingsDownloadActive(xmmword_18026EB88);
  v19 = 1;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
    TlgWrite(v8, &unk_1801E1D67, v9, v10, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18026EA98, 0LL, 0LL) )
  {
    v17 = Microsoft::Diagnostics::SettingsManager::DownloadLatest(xmmword_18026EA80, this[137], a2);
    v16 = 0;
    if ( Microsoft::Diagnostics::SystemStateManager::DeviceOnAcPower(*((Microsoft::Diagnostics::SystemStateManager **)&xmmword_18026EB28
                                                                     + 1))
      && Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(*((Microsoft::Diagnostics::SystemStateManager **)&xmmword_18026EB28
                                                                          + 1)) )
    {
      updated = Microsoft::Diagnostics::ScenarioManager::UpdateCampaignFiles(xmmword_18026EA98);
      v16 = updated;
    }
    else
    {
      updated = v16;
    }
    if ( v17 || updated )
    {
      Microsoft::Diagnostics::Utils::General::SetDiagTrackStatus(3);
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x208uLL) )
      {
        v22 = &v17;
        v23 = 1LL;
        v24 = &v16;
        v25 = 1LL;
        TlgWrite(v13, &unk_1801E1D0B, v14, v15, 4u, (EVENT_DATA_DESCRIPTOR *)v21);
      }
      v18 = 0;
      SetEvent(*((HANDLE *)xmmword_18026EA98 + 13));
    }
    Microsoft::Diagnostics::ScenarioManager::ConfigureSettingsTimer(v11, 0);
    Microsoft::Diagnostics::SystemStateManager::SetTimer(
      *((Microsoft::Diagnostics::SystemStateManager **)&xmmword_18026EB28 + 1),
      (__int64)Microsoft::Diagnostics::ScenarioManager::k_settingsTimerName,
      1);
  }
  _InterlockedExchange64((volatile __int64 *)xmmword_18026EB88 + 33, 0LL);
  if ( v18 )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18026EB48, 0LL, 0LL) )
      Microsoft::Diagnostics::UtcApiManager::SetReloadSettingsCompleteEvent(xmmword_18026EB48);
  }
}
