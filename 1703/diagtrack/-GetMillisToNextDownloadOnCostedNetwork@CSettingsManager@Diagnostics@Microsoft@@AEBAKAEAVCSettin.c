/*
 * XREFs of ?GetMillisToNextDownloadOnCostedNetwork@CSettingsManager@Diagnostics@Microsoft@@AEBAKAEAVCSettingsEndpoint@23@@Z @ 0x18002CE5C
 * Callers:
 *     ?UpdateNextDownloadTimerConfig@CSettingsManager@Diagnostics@Microsoft@@QEAAXAEAUConfig@CConditionalTimer@23@@Z @ 0x18002CBAC (-UpdateNextDownloadTimerConfig@CSettingsManager@Diagnostics@Microsoft@@QEAAXAEAUConfig@CConditio.c)
 *     ?PerformNamespaceDownload@CSettingsManager@Diagnostics@Microsoft@@QEAAJAEAVCSettingsEndpoint@23@AEB_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_NPEAXAEAV?$shared_ptr@VCHttpRequest@@@6@@Z @ 0x18002EE14 (-PerformNamespaceDownload@CSettingsManager@Diagnostics@Microsoft@@QEAAJAEAVCSettingsEndpoint@23@.c)
 *     ?DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z @ 0x1800317D8 (-DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z.c)
 * Callees:
 *     ?GetMillisToNextDownload@CSettingsEndpoint@Diagnostics@Microsoft@@QEBAKK@Z @ 0x180008434 (-GetMillisToNextDownload@CSettingsEndpoint@Diagnostics@Microsoft@@QEBAKK@Z.c)
 *     ?GetTimerParameter@CSettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0AEAK@Z @ 0x180031198 (-GetTimerParameter@CSettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV-$basic_string@GU-$char_tra.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CSettingsManager::GetMillisToNextDownloadOnCostedNetwork(
        Microsoft::Diagnostics::CSettingsManager *this,
        struct Microsoft::Diagnostics::CSettingsEndpoint *a2)
{
  __int64 v4; // rbx
  unsigned int v6; // [rsp+20h] [rbp-78h] BYREF
  __int64 v7; // [rsp+28h] [rbp-70h]
  _BYTE Src[32]; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v9[32]; // [rsp+50h] [rbp-48h] BYREF

  v7 = -2LL;
  v4 = *((unsigned int *)a2 + 17);
  v6 = dword_1801C5D88[v4];
  std::wstring::wstring(v9, L"OnCostedNetworkMs");
  std::wstring::wstring(Src, off_18019DAE8[v4]);
  Microsoft::Diagnostics::CSettingsManager::GetTimerParameter(this, Src, v9, &v6);
  std::wstring::_Tidy_deallocate_only(Src);
  std::wstring::_Tidy_deallocate_only(v9);
  return Microsoft::Diagnostics::CSettingsEndpoint::GetMillisToNextDownload(a2, v6);
}
