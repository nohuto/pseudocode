/*
 * XREFs of ?UpdateNextDownloadTimerConfig@CSettingsManager@Diagnostics@Microsoft@@QEAAXAEAUConfig@CConditionalTimer@23@@Z @ 0x180033638
 * Callers:
 *     ?ConfigureSettingsTimer@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1800301EC (-ConfigureSettingsTimer@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?GetMillisToNextDownload@CSettingsEndpoint@Diagnostics@Microsoft@@QEAAKK@Z @ 0x18001ECF0 (-GetMillisToNextDownload@CSettingsEndpoint@Diagnostics@Microsoft@@QEAAKK@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z @ 0x1800329CC (-GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV-$basic_string@GU-$char_traits@G@s.c)
 *     ?GetMillisToNextDownloadOnConnectedStandby@CSettingsManager@Diagnostics@Microsoft@@AEAAKAEAVCSettingsEndpoint@23@@Z @ 0x1800337D0 (-GetMillisToNextDownloadOnConnectedStandby@CSettingsManager@Diagnostics@Microsoft@@AEAAKAEAVCSet.c)
 *     ?GetMillisToNextDownloadOnCostedNetwork@CSettingsManager@Diagnostics@Microsoft@@AEAAKAEAVCSettingsEndpoint@23@@Z @ 0x1800338A4 (-GetMillisToNextDownloadOnCostedNetwork@CSettingsManager@Diagnostics@Microsoft@@AEAAKAEAVCSettin.c)
 *     ?GetMillisToNextDownloadOnBattery@CSettingsManager@Diagnostics@Microsoft@@AEAAKAEAVCSettingsEndpoint@23@@Z @ 0x180033978 (-GetMillisToNextDownloadOnBattery@CSettingsManager@Diagnostics@Microsoft@@AEAAKAEAVCSettingsEndp.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CSettingsManager::UpdateNextDownloadTimerConfig(
        Microsoft::Diagnostics::CSettingsManager *this,
        struct Microsoft::Diagnostics::CConditionalTimer::Config *a2)
{
  unsigned int v4; // eax
  const GUID *v5; // r8
  const GUID *v6; // r9
  __int64 *v7; // rbx
  __int64 *v8; // rdi
  unsigned int MillisToNextDownload; // eax
  int v10; // ecx
  unsigned int MillisToNextDownloadOnBattery; // eax
  unsigned int v12; // ecx
  unsigned int MillisToNextDownloadOnCostedNetwork; // eax
  unsigned int v14; // ecx
  unsigned int MillisToNextDownloadOnConnectedStandby; // eax
  unsigned int v16; // ecx
  unsigned int v17; // ecx
  int v18; // eax
  unsigned int v19; // eax
  unsigned int v20; // eax
  unsigned int v21; // eax
  int v22; // [rsp+30h] [rbp-88h] BYREF
  char *v23; // [rsp+38h] [rbp-80h] BYREF
  char v24; // [rsp+40h] [rbp-78h]
  __int64 v25; // [rsp+48h] [rbp-70h]
  _QWORD v26[4]; // [rsp+50h] [rbp-68h] BYREF
  _BYTE pData[32]; // [rsp+70h] [rbp-48h] BYREF

  v25 = -2LL;
  *(_DWORD *)a2 = -1;
  *((_DWORD *)a2 + 1) = -1;
  *((_DWORD *)a2 + 2) = -1;
  *((_DWORD *)a2 + 5) = -1;
  v23 = (char *)this + 624;
  v4 = _Mtx_lock((Microsoft::Diagnostics::CSettingsManager *)((char *)this + 624));
  std::_Check_C_return(v4);
  v24 = 1;
  v7 = (__int64 *)*((_QWORD *)this + 89);
  v8 = v7;
  while ( 1 )
  {
    v7 = (__int64 *)*v7;
    if ( v7 == v8 )
      break;
    MillisToNextDownload = Microsoft::Diagnostics::CSettingsEndpoint::GetMillisToNextDownload((_BYTE *)v7[6], 0);
    v10 = *(_DWORD *)a2;
    if ( MillisToNextDownload < *(_DWORD *)a2 )
      v10 = MillisToNextDownload;
    *(_DWORD *)a2 = v10;
    MillisToNextDownloadOnBattery = Microsoft::Diagnostics::CSettingsManager::GetMillisToNextDownloadOnBattery(
                                      this,
                                      (struct Microsoft::Diagnostics::CSettingsEndpoint *)v7[6]);
    v12 = *((_DWORD *)a2 + 1);
    if ( MillisToNextDownloadOnBattery < v12 )
      v12 = MillisToNextDownloadOnBattery;
    *((_DWORD *)a2 + 1) = v12;
    MillisToNextDownloadOnCostedNetwork = Microsoft::Diagnostics::CSettingsManager::GetMillisToNextDownloadOnCostedNetwork(
                                            this,
                                            (struct Microsoft::Diagnostics::CSettingsEndpoint *)v7[6]);
    v14 = *((_DWORD *)a2 + 2);
    if ( MillisToNextDownloadOnCostedNetwork < v14 )
      v14 = MillisToNextDownloadOnCostedNetwork;
    *((_DWORD *)a2 + 2) = v14;
    MillisToNextDownloadOnConnectedStandby = Microsoft::Diagnostics::CSettingsManager::GetMillisToNextDownloadOnConnectedStandby(
                                               this,
                                               (struct Microsoft::Diagnostics::CSettingsEndpoint *)v7[6]);
    v16 = *((_DWORD *)a2 + 5);
    if ( MillisToNextDownloadOnConnectedStandby < v16 )
      v16 = MillisToNextDownloadOnConnectedStandby;
    *((_DWORD *)a2 + 5) = v16;
  }
  if ( *((_BYTE *)this + 912) )
  {
    *(_DWORD *)a2 = 0;
    *((_DWORD *)a2 + 1) = 0;
    if ( (unsigned int)hProvider > 4
      && (qword_1801CD860 & 0x10000) != 0
      && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
    {
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016C476, v5, v6, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v23);
  v22 = 15;
  std::wstring::wstring((char *)v26, (char *)L"MinimumRefreshIntervalMinutes");
  Microsoft::Diagnostics::CSettingsManager::GetSetting((__int64)this, (__int64)v26, &v22);
  std::wstring::_Tidy(v26, 1, 0LL);
  v17 = 60000 * v22;
  v18 = *(_DWORD *)a2;
  if ( *(_DWORD *)a2 < (unsigned int)(60000 * v22) )
    v18 = 60000 * v22;
  *(_DWORD *)a2 = v18;
  v19 = *((_DWORD *)a2 + 1);
  if ( v19 < v17 )
    v19 = v17;
  *((_DWORD *)a2 + 1) = v19;
  v20 = *((_DWORD *)a2 + 2);
  if ( v20 < v17 )
    v20 = v17;
  *((_DWORD *)a2 + 2) = v20;
  v21 = *((_DWORD *)a2 + 5);
  if ( v21 < v17 )
    v21 = v17;
  *((_DWORD *)a2 + 5) = v21;
  *((_DWORD *)a2 + 3) = -1;
  *((_DWORD *)a2 + 4) = -1;
  *((_DWORD *)a2 + 6) = 900000;
}
