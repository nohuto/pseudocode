/*
 * XREFs of ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1_KK@Z @ 0x18003D084
 * Callers:
 *     ??0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004560C (--0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?HandleSuccessfulUpload@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@_NPEAVTenant@23@@Z @ 0x180058AD4 (-HandleSuccessfulUpload@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@_NPEA.c)
 *     ?FlushToRegistry@BandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x18005D8BC (-FlushToRegistry@BandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??_GAsimovEventSerializer@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180064004 (--_GAsimovEventSerializer@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX_N@Z @ 0x180080220 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX_N@Z.c)
 *     ?PersistToRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJXZ @ 0x18008ACA4 (-PersistToRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?RegisterTelemetryFeature@SettingsManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x18008DD84 (-RegisterTelemetryFeature@SettingsManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$cha.c)
 *     ?SetScenarioFlightId@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEB_K@Z @ 0x1800E02F4 (-SetScenarioFlightId@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$c.c)
 *     ?MergeShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAXXZ @ 0x180111C64 (-MergeShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StartShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJXZ @ 0x180112F38 (-StartShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?RemoveFromRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ @ 0x18011CA24 (-RemoveFromRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x18011CEFC (-SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@UCacheTraceInfo@Di.c)
 *     ?RecordSuccessfulUpload@Tenant@Diagnostics@Microsoft@@QEAAX_KW4TriggerLatency@@@Z @ 0x180140920 (-RecordSuccessfulUpload@Tenant@Diagnostics@Microsoft@@QEAAX_KW4TriggerLatency@@@Z.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG_K@Z @ 0x18015E4D0 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG_K@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z @ 0x180007BC4 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180029E7C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_50de5ad17d4c54e79804bcb77d47c849_::operator() @ 0x18003B060 (_lambda_50de5ad17d4c54e79804bcb77d47c849_--operator().c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::SetQword(
        HKEY a1,
        const unsigned __int16 *a2,
        const WCHAR *a3,
        __int64 a4,
        unsigned int a5)
{
  const unsigned __int16 *v5; // rsi
  HKEY v6; // r14
  __int128 v7; // rax
  unsigned __int64 v8; // r8
  DWORD LastError; // ebx
  LSTATUS v10; // eax
  unsigned int v11; // ebx
  LSTATUS v13; // eax
  unsigned int v14; // ebx
  unsigned __int32 v15; // [rsp+50h] [rbp-C8h] BYREF
  HKEY phkResult; // [rsp+58h] [rbp-C0h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-B0h] BYREF
  const unsigned __int16 *v18; // [rsp+70h] [rbp-A8h] BYREF
  BYTE Data[8]; // [rsp+78h] [rbp-A0h] BYREF
  LPCWSTR lpValueName; // [rsp+80h] [rbp-98h] BYREF
  __int128 v21; // [rsp+88h] [rbp-90h]
  __int128 v22; // [rsp+98h] [rbp-80h]
  unsigned __int32 *v23; // [rsp+A8h] [rbp-70h]
  char v24; // [rsp+B0h] [rbp-68h]
  __int64 v25; // [rsp+B8h] [rbp-60h]
  __int128 v26; // [rsp+C0h] [rbp-58h] BYREF
  __int128 v27; // [rsp+D0h] [rbp-48h]
  unsigned __int32 *v28; // [rsp+E0h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  v25 = -2LL;
  v5 = a2;
  hKey = a1;
  v18 = a2;
  lpValueName = a3;
  *(_QWORD *)Data = a4;
  v15 = 0;
  v6 = 0LL;
  phkResult = 0LL;
  *(_QWORD *)&v26 = &hKey;
  *((_QWORD *)&v26 + 1) = &v18;
  *(_QWORD *)&v27 = &lpValueName;
  *((_QWORD *)&v27 + 1) = Data;
  v28 = &v15;
  v21 = v26;
  v22 = v27;
  v23 = &v15;
  v24 = 1;
  *(_QWORD *)&v7 = 0LL;
  *(_QWORD *)&v27 = 0LL;
  *((_QWORD *)&v7 + 1) = 7LL;
  *((_QWORD *)&v27 + 1) = 7LL;
  LOWORD(v26) = 0;
  if ( v5 )
  {
    if ( *v5 == 37 )
    {
      v8 = -1LL;
      do
        ++v8;
      while ( v5[v8] );
      std::wstring::assign((char *)&v26, v5, v8);
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)&v26, 0LL);
      v6 = phkResult;
      v7 = v27;
      a1 = hKey;
      v5 = v18;
    }
    if ( v5 && *v5 )
    {
      if ( (_QWORD)v7 )
      {
        v5 = (const unsigned __int16 *)&v26;
        if ( *((_QWORD *)&v7 + 1) >= 8uLL )
          v5 = (const unsigned __int16 *)v26;
      }
      if ( v6 )
      {
        LastError = GetLastError();
        RegCloseKey(v6);
        SetLastError(LastError);
        a1 = hKey;
      }
      phkResult = 0LL;
      v10 = RegCreateKeyExW(a1, (LPCWSTR)v5, 0, 0LL, 0, 2u, 0LL, &phkResult, 0LL);
      v11 = v10;
      if ( v10 > 0 )
      {
        v11 = (unsigned __int16)v10 | 0x80070000;
        v15 = v11;
      }
      else
      {
        v15 = v10;
      }
      if ( (v11 & 0x80000000) != 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x2B8,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
          (const char *)v11);
        std::wstring::_Tidy_deallocate((__int64)&v26);
        v24 = 0;
        lambda_50de5ad17d4c54e79804bcb77d47c849_::operator()();
        if ( phkResult )
          RegCloseKey(phkResult);
        return v11;
      }
      a1 = phkResult;
      goto LABEL_25;
    }
  }
  if ( a1 )
  {
LABEL_25:
    v13 = RegSetValueExW(a1, lpValueName, 0, 0xBu, Data, 8u);
    v14 = v13;
    if ( v13 > 0 )
    {
      v14 = (unsigned __int16)v13 | 0x80070000;
      v15 = v14;
    }
    else
    {
      v15 = v13;
    }
    if ( (v14 & 0x80000000) == 0 )
    {
      std::wstring::_Tidy_deallocate((__int64)&v26);
      v24 = 0;
      lambda_50de5ad17d4c54e79804bcb77d47c849_::operator()();
      if ( phkResult )
        RegCloseKey(phkResult);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x2C2,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
        (const char *)v14);
      std::wstring::_Tidy_deallocate((__int64)&v26);
      v24 = 0;
      lambda_50de5ad17d4c54e79804bcb77d47c849_::operator()();
      if ( phkResult )
        RegCloseKey(phkResult);
      return v14;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2BE,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
    (const char *)0x80070057LL);
  std::wstring::_Tidy_deallocate((__int64)&v26);
  v24 = 0;
  lambda_50de5ad17d4c54e79804bcb77d47c849_::operator()();
  if ( phkResult )
    RegCloseKey(phkResult);
  return 2147942487LL;
}
