/*
 * XREFs of ?UpdateNextDownloadTimerConfig@CSettingsManager@Diagnostics@Microsoft@@QEAAXAEAUConfig@CConditionalTimer@23@@Z @ 0x18002CBAC
 * Callers:
 *     ?ConfigureSettingsTimer@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18003A3D4 (-ConfigureSettingsTimer@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?GetMillisToNextDownload@CSettingsEndpoint@Diagnostics@Microsoft@@QEBAKK@Z @ 0x180008434 (-GetMillisToNextDownload@CSettingsEndpoint@Diagnostics@Microsoft@@QEBAKK@Z.c)
 *     ?GetMillisToNextDownloadOnConnectedStandby@CSettingsManager@Diagnostics@Microsoft@@AEBAKAEAVCSettingsEndpoint@23@@Z @ 0x18002CD98 (-GetMillisToNextDownloadOnConnectedStandby@CSettingsManager@Diagnostics@Microsoft@@AEBAKAEAVCSet.c)
 *     ?GetMillisToNextDownloadOnCostedNetwork@CSettingsManager@Diagnostics@Microsoft@@AEBAKAEAVCSettingsEndpoint@23@@Z @ 0x18002CE5C (-GetMillisToNextDownloadOnCostedNetwork@CSettingsManager@Diagnostics@Microsoft@@AEBAKAEAVCSettin.c)
 *     ?GetMillisToNextDownloadOnBattery@CSettingsManager@Diagnostics@Microsoft@@AEBAKAEAVCSettingsEndpoint@23@@Z @ 0x18002CF20 (-GetMillisToNextDownloadOnBattery@CSettingsManager@Diagnostics@Microsoft@@AEBAKAEAVCSettingsEndp.c)
 *     ?GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z @ 0x180031ED8 (-GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV-$basic_string@GU-$ch_ea_180031ED8.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CSettingsManager::UpdateNextDownloadTimerConfig(
        Microsoft::Diagnostics::CSettingsManager *this,
        struct Microsoft::Diagnostics::CConditionalTimer::Config *a2)
{
  __int64 *v4; // rbx
  __int64 *v5; // rdi
  unsigned int MillisToNextDownload; // eax
  int v7; // ecx
  unsigned int MillisToNextDownloadOnBattery; // eax
  unsigned int v9; // ecx
  unsigned int v10; // eax
  unsigned int v11; // ecx
  unsigned int v12; // eax
  unsigned int v13; // ecx
  unsigned int MillisToNextDownloadOnCostedNetwork; // eax
  unsigned int v15; // ecx
  unsigned int MillisToNextDownloadOnConnectedStandby; // eax
  unsigned int v17; // ecx
  int v18; // eax
  unsigned int v19; // ecx
  int v20; // eax
  unsigned int v21; // eax
  unsigned int v22; // eax
  unsigned int v23; // eax
  unsigned int v24; // eax
  unsigned int v25; // eax
  const struct _TlgProvider_t *v26; // rcx
  const GUID *v27; // r8
  const GUID *v28; // r9
  int v29; // [rsp+30h] [rbp-88h] BYREF
  _Mtx_t v30; // [rsp+38h] [rbp-80h] BYREF
  char v31; // [rsp+40h] [rbp-78h]
  __int64 v32; // [rsp+48h] [rbp-70h]
  _BYTE Src[32]; // [rsp+50h] [rbp-68h] BYREF
  _BYTE pData[32]; // [rsp+70h] [rbp-48h] BYREF

  v32 = -2LL;
  *(_DWORD *)a2 = -1;
  *((_DWORD *)a2 + 1) = -1;
  *((_DWORD *)a2 + 2) = -1;
  *((_DWORD *)a2 + 3) = -1;
  *((_DWORD *)a2 + 4) = -1;
  *((_DWORD *)a2 + 7) = -1;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v30,
    (Microsoft::Diagnostics::CSettingsManager *)((char *)this + 624));
  v4 = (__int64 *)*((_QWORD *)this + 89);
  v5 = v4;
  while ( 1 )
  {
    v4 = (__int64 *)*v4;
    if ( v4 == v5 )
      break;
    MillisToNextDownload = Microsoft::Diagnostics::CSettingsEndpoint::GetMillisToNextDownload((_BYTE *)v4[6], 0);
    v7 = *(_DWORD *)a2;
    if ( MillisToNextDownload < *(_DWORD *)a2 )
      v7 = MillisToNextDownload;
    *(_DWORD *)a2 = v7;
    MillisToNextDownloadOnBattery = Microsoft::Diagnostics::CSettingsManager::GetMillisToNextDownloadOnBattery(
                                      this,
                                      (struct Microsoft::Diagnostics::CSettingsEndpoint *)v4[6]);
    v9 = *((_DWORD *)a2 + 1);
    if ( MillisToNextDownloadOnBattery < v9 )
      v9 = MillisToNextDownloadOnBattery;
    *((_DWORD *)a2 + 1) = v9;
    v10 = Microsoft::Diagnostics::CSettingsManager::GetMillisToNextDownloadOnBattery(
            this,
            (struct Microsoft::Diagnostics::CSettingsEndpoint *)v4[6]);
    v11 = *((_DWORD *)a2 + 2);
    if ( v10 < v11 )
      v11 = v10;
    *((_DWORD *)a2 + 2) = v11;
    v12 = Microsoft::Diagnostics::CSettingsManager::GetMillisToNextDownloadOnBattery(
            this,
            (struct Microsoft::Diagnostics::CSettingsEndpoint *)v4[6]);
    v13 = *((_DWORD *)a2 + 3);
    if ( v12 < v13 )
      v13 = v12;
    *((_DWORD *)a2 + 3) = v13;
    MillisToNextDownloadOnCostedNetwork = Microsoft::Diagnostics::CSettingsManager::GetMillisToNextDownloadOnCostedNetwork(
                                            this,
                                            (struct Microsoft::Diagnostics::CSettingsEndpoint *)v4[6]);
    v15 = *((_DWORD *)a2 + 4);
    if ( MillisToNextDownloadOnCostedNetwork < v15 )
      v15 = MillisToNextDownloadOnCostedNetwork;
    *((_DWORD *)a2 + 4) = v15;
    MillisToNextDownloadOnConnectedStandby = Microsoft::Diagnostics::CSettingsManager::GetMillisToNextDownloadOnConnectedStandby(
                                               this,
                                               (struct Microsoft::Diagnostics::CSettingsEndpoint *)v4[6]);
    v17 = *((_DWORD *)a2 + 7);
    if ( MillisToNextDownloadOnConnectedStandby < v17 )
      v17 = MillisToNextDownloadOnConnectedStandby;
    *((_DWORD *)a2 + 7) = v17;
  }
  if ( *((_BYTE *)this + 928) )
  {
    *(_QWORD *)a2 = 0LL;
    *((_QWORD *)a2 + 1) = 0LL;
    if ( hProvider > 4u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
        TlgWrite(v26, &unk_1801CB7F4, v27, v28, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  if ( v31 )
  {
    v18 = _Mtx_unlock(v30);
    if ( v18 )
      std::_Throw_C_error(v18);
  }
  v29 = 15;
  std::wstring::wstring(Src, L"MinimumRefreshIntervalMinutes");
  Microsoft::Diagnostics::CSettingsManager::GetSetting(this, Src, &v29);
  std::wstring::_Tidy_deallocate_only(Src);
  v19 = 60000 * v29;
  v20 = *(_DWORD *)a2;
  if ( *(_DWORD *)a2 < (unsigned int)(60000 * v29) )
    v20 = 60000 * v29;
  *(_DWORD *)a2 = v20;
  v21 = *((_DWORD *)a2 + 1);
  if ( v21 < v19 )
    v21 = v19;
  *((_DWORD *)a2 + 1) = v21;
  v22 = *((_DWORD *)a2 + 2);
  if ( v22 < v19 )
    v22 = v19;
  *((_DWORD *)a2 + 2) = v22;
  v23 = *((_DWORD *)a2 + 3);
  if ( v23 < v19 )
    v23 = v19;
  *((_DWORD *)a2 + 3) = v23;
  v24 = *((_DWORD *)a2 + 4);
  if ( v24 < v19 )
    v24 = v19;
  *((_DWORD *)a2 + 4) = v24;
  v25 = *((_DWORD *)a2 + 7);
  if ( v25 < v19 )
    v25 = v19;
  *((_DWORD *)a2 + 7) = v25;
  *((_DWORD *)a2 + 5) = -1;
  *((_DWORD *)a2 + 6) = -1;
  *((_DWORD *)a2 + 8) = 900000;
}
