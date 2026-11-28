/*
 * XREFs of ?UpdateNextDownloadTimerConfig@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAUConfig@ConditionalTimer@23@@Z @ 0x18008F29C
 * Callers:
 *     ?ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800C36F0 (-ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?GetMillisToNextDownload@SettingsEndpoint@Diagnostics@Microsoft@@QEBAKK@Z @ 0x1800822C8 (-GetMillisToNextDownload@SettingsEndpoint@Diagnostics@Microsoft@@QEBAKK@Z.c)
 *     ?GetMillisToNextDownloadOnBattery@SettingsManager@Diagnostics@Microsoft@@AEBAKAEAVSettingsEndpoint@23@@Z @ 0x1800824C4 (-GetMillisToNextDownloadOnBattery@SettingsManager@Diagnostics@Microsoft@@AEBAKAEAVSettingsEndpoi.c)
 *     ?GetMillisToNextDownloadOnConnectedStandby@SettingsManager@Diagnostics@Microsoft@@AEBAKAEAVSettingsEndpoint@23@@Z @ 0x1800825A0 (-GetMillisToNextDownloadOnConnectedStandby@SettingsManager@Diagnostics@Microsoft@@AEBAKAEAVSetti.c)
 *     ?GetMillisToNextDownloadOnCostedNetwork@SettingsManager@Diagnostics@Microsoft@@AEBAKAEAVSettingsEndpoint@23@@Z @ 0x18008267C (-GetMillisToNextDownloadOnCostedNetwork@SettingsManager@Diagnostics@Microsoft@@AEBAKAEAVSettings.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z @ 0x180083CD4 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV-$basic_string@GU-$char_traits@G@st.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SettingsManager::UpdateNextDownloadTimerConfig(
        Microsoft::Diagnostics::SettingsManager *this,
        struct Microsoft::Diagnostics::ConditionalTimer::Config *a2)
{
  __int64 ***v4; // r14
  __int64 **i; // rbx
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
  const struct _TlgProvider_t *v18; // rcx
  const GUID *v19; // r8
  const GUID *v20; // r9
  int v21; // eax
  int v22; // eax
  unsigned int v23; // ecx
  int v24; // eax
  unsigned int v25; // eax
  unsigned int v26; // eax
  unsigned int v27; // eax
  unsigned int v28; // eax
  unsigned int v29; // eax
  int v30; // [rsp+38h] [rbp-49h] BYREF
  _Mtx_t v31; // [rsp+40h] [rbp-41h] BYREF
  char v32; // [rsp+48h] [rbp-39h]
  _Mtx_t v33; // [rsp+50h] [rbp-31h] BYREF
  char v34; // [rsp+58h] [rbp-29h]
  __int64 v35; // [rsp+60h] [rbp-21h]
  char v36[32]; // [rsp+68h] [rbp-19h] BYREF
  _BYTE v37[32]; // [rsp+88h] [rbp+7h] BYREF

  v35 = -2LL;
  *(_DWORD *)a2 = -1;
  *((_DWORD *)a2 + 1) = -1;
  *((_DWORD *)a2 + 2) = -1;
  *((_DWORD *)a2 + 3) = -1;
  *((_DWORD *)a2 + 4) = -1;
  *((_DWORD *)a2 + 7) = -1;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v33,
    (Microsoft::Diagnostics::SettingsManager *)((char *)this + 208));
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v31,
    (Microsoft::Diagnostics::SettingsManager *)((char *)this + 656));
  v4 = (__int64 ***)*((_QWORD *)this + 93);
  for ( i = *v4; i != (__int64 **)v4; i = (__int64 **)*i )
  {
    MillisToNextDownload = Microsoft::Diagnostics::SettingsEndpoint::GetMillisToNextDownload(
                             (Microsoft::Diagnostics::SettingsEndpoint *)i[6],
                             0);
    v7 = *(_DWORD *)a2;
    if ( MillisToNextDownload < *(_DWORD *)a2 )
      v7 = MillisToNextDownload;
    *(_DWORD *)a2 = v7;
    MillisToNextDownloadOnBattery = Microsoft::Diagnostics::SettingsManager::GetMillisToNextDownloadOnBattery(
                                      this,
                                      (struct Microsoft::Diagnostics::SettingsEndpoint *)i[6]);
    v9 = *((_DWORD *)a2 + 1);
    if ( MillisToNextDownloadOnBattery < v9 )
      v9 = MillisToNextDownloadOnBattery;
    *((_DWORD *)a2 + 1) = v9;
    v10 = Microsoft::Diagnostics::SettingsManager::GetMillisToNextDownloadOnBattery(
            this,
            (struct Microsoft::Diagnostics::SettingsEndpoint *)i[6]);
    v11 = *((_DWORD *)a2 + 2);
    if ( v10 < v11 )
      v11 = v10;
    *((_DWORD *)a2 + 2) = v11;
    v12 = Microsoft::Diagnostics::SettingsManager::GetMillisToNextDownloadOnBattery(
            this,
            (struct Microsoft::Diagnostics::SettingsEndpoint *)i[6]);
    v13 = *((_DWORD *)a2 + 3);
    if ( v12 < v13 )
      v13 = v12;
    *((_DWORD *)a2 + 3) = v13;
    MillisToNextDownloadOnCostedNetwork = Microsoft::Diagnostics::SettingsManager::GetMillisToNextDownloadOnCostedNetwork(
                                            this,
                                            (struct Microsoft::Diagnostics::SettingsEndpoint *)i[6]);
    v15 = *((_DWORD *)a2 + 4);
    if ( MillisToNextDownloadOnCostedNetwork < v15 )
      v15 = MillisToNextDownloadOnCostedNetwork;
    *((_DWORD *)a2 + 4) = v15;
    MillisToNextDownloadOnConnectedStandby = Microsoft::Diagnostics::SettingsManager::GetMillisToNextDownloadOnConnectedStandby(
                                               this,
                                               (struct Microsoft::Diagnostics::SettingsEndpoint *)i[6]);
    v17 = *((_DWORD *)a2 + 7);
    if ( MillisToNextDownloadOnConnectedStandby < v17 )
      v17 = MillisToNextDownloadOnConnectedStandby;
    *((_DWORD *)a2 + 7) = v17;
  }
  if ( *((_BYTE *)this + 960) )
  {
    *(_QWORD *)a2 = 0LL;
    *((_QWORD *)a2 + 1) = 0LL;
    if ( hProvider > 4u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
        TlgWrite(v18, &unk_1801E0C4C, v19, v20, 2u, (EVENT_DATA_DESCRIPTOR *)v37);
    }
  }
  if ( v32 )
  {
    v21 = _Mtx_unlock(v31);
    if ( v21 )
      std::_Throw_C_error(v21);
  }
  if ( v34 )
  {
    v22 = _Mtx_unlock(v33);
    if ( v22 )
      std::_Throw_C_error(v22);
  }
  v30 = 15;
  std::wstring::wstring(v36, L"MinimumRefreshIntervalMinutes");
  Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)this, (__int64)v36, &v30);
  std::wstring::_Tidy_deallocate((__int64)v36);
  v23 = 60000 * v30;
  v24 = *(_DWORD *)a2;
  if ( *(_DWORD *)a2 < (unsigned int)(60000 * v30) )
    v24 = 60000 * v30;
  *(_DWORD *)a2 = v24;
  v25 = *((_DWORD *)a2 + 1);
  if ( v25 < v23 )
    v25 = v23;
  *((_DWORD *)a2 + 1) = v25;
  v26 = *((_DWORD *)a2 + 2);
  if ( v26 < v23 )
    v26 = v23;
  *((_DWORD *)a2 + 2) = v26;
  v27 = *((_DWORD *)a2 + 3);
  if ( v27 < v23 )
    v27 = v23;
  *((_DWORD *)a2 + 3) = v27;
  v28 = *((_DWORD *)a2 + 4);
  if ( v28 < v23 )
    v28 = v23;
  *((_DWORD *)a2 + 4) = v28;
  v29 = *((_DWORD *)a2 + 7);
  if ( v29 < v23 )
    v29 = v23;
  *((_DWORD *)a2 + 7) = v29;
  *((_DWORD *)a2 + 5) = -1;
  *((_DWORD *)a2 + 6) = -1;
  *((_DWORD *)a2 + 8) = 900000;
}
