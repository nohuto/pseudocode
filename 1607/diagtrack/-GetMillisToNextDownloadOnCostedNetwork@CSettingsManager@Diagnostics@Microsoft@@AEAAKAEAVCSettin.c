/*
 * XREFs of ?GetMillisToNextDownloadOnCostedNetwork@CSettingsManager@Diagnostics@Microsoft@@AEAAKAEAVCSettingsEndpoint@23@@Z @ 0x1800338A4
 * Callers:
 *     ?UpdateNextDownloadTimerConfig@CSettingsManager@Diagnostics@Microsoft@@QEAAXAEAUConfig@CConditionalTimer@23@@Z @ 0x180033638 (-UpdateNextDownloadTimerConfig@CSettingsManager@Diagnostics@Microsoft@@QEAAXAEAUConfig@CConditio.c)
 *     ?DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z @ 0x180035350 (-DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z.c)
 *     ?PerformNamespaceDownload@CSettingsManager@Diagnostics@Microsoft@@QEAAJAEAVCSettingsEndpoint@23@AEB_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_NPEAXAEAV?$shared_ptr@VCHttpRequest@@@6@@Z @ 0x1800A3818 (-PerformNamespaceDownload@CSettingsManager@Diagnostics@Microsoft@@QEAAJAEAVCSettingsEndpoint@23@.c)
 * Callees:
 *     ?GetMillisToNextDownload@CSettingsEndpoint@Diagnostics@Microsoft@@QEAAKK@Z @ 0x18001ECF0 (-GetMillisToNextDownload@CSettingsEndpoint@Diagnostics@Microsoft@@QEAAKK@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?GetTimerParameter@CSettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0AEAK@Z @ 0x180034CE0 (-GetTimerParameter@CSettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$char_tra.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CSettingsManager::GetMillisToNextDownloadOnCostedNetwork(
        Microsoft::Diagnostics::CSettingsManager *this,
        struct Microsoft::Diagnostics::CSettingsEndpoint *a2)
{
  __int64 v4; // rbx
  unsigned int v6; // [rsp+20h] [rbp-78h] BYREF
  __int64 v7; // [rsp+28h] [rbp-70h]
  _QWORD v8[4]; // [rsp+30h] [rbp-68h] BYREF
  _QWORD v9[4]; // [rsp+50h] [rbp-48h] BYREF

  v7 = -2LL;
  v4 = *((unsigned int *)a2 + 17);
  v6 = dword_180168728[v4];
  std::wstring::wstring((char *)v9, (char *)L"OnCostedNetworkMs");
  std::wstring::wstring((char *)v8, (char *)off_1801473A8[v4]);
  Microsoft::Diagnostics::CSettingsManager::GetTimerParameter(this, v8, v9, &v6);
  std::wstring::_Tidy(v8, 1, 0LL);
  std::wstring::_Tidy(v9, 1, 0LL);
  return Microsoft::Diagnostics::CSettingsEndpoint::GetMillisToNextDownload(a2, v6);
}
