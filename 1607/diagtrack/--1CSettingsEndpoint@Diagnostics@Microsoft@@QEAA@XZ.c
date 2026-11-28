/*
 * XREFs of ??1CSettingsEndpoint@Diagnostics@Microsoft@@QEAA@XZ @ 0x18001E324
 * Callers:
 *     ?DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z @ 0x180035350 (-DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z.c)
 *     ??1?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180037D94 (--1-$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U-$default_delete@VCSettingsEndpoint@D.c)
 *     _Microsoft::Diagnostics::CSettingsManager::DownloadLatest_::_1_::dtor$5 @ 0x180059420 (_Microsoft--Diagnostics--CSettingsManager--DownloadLatest_--_1_--dtor$5.c)
 *     ?OnDownloadLatestSettingsEvent@CUtcApiManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800AD770 (-OnDownloadLatestSettingsEvent@CUtcApiManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     _Microsoft::Diagnostics::CUtcApiManager::OnDownloadLatestSettingsEvent_::_1_::dtor$3 @ 0x1800ADC1E (_Microsoft--Diagnostics--CUtcApiManager--OnDownloadLatestSettingsEvent_--_1_--dtor$3.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CSettingsEndpoint::~CSettingsEndpoint(
        Microsoft::Diagnostics::CSettingsEndpoint *this,
        __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rdx
  __int64 v5; // rdx

  LOBYTE(a2) = 1;
  std::wstring::_Tidy((char *)this + 112, a2, 0LL);
  LOBYTE(v3) = 1;
  std::wstring::_Tidy((char *)this + 80, v3, 0LL);
  LOBYTE(v4) = 1;
  std::wstring::_Tidy((char *)this + 32, v4, 0LL);
  LOBYTE(v5) = 1;
  std::wstring::_Tidy(this, v5, 0LL);
}
