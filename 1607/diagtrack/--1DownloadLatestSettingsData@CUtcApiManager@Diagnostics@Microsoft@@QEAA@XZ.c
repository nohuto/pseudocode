/*
 * XREFs of ??1DownloadLatestSettingsData@CUtcApiManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800942AC
 * Callers:
 *     _Microsoft::Diagnostics::CUtcApiManager::CUtcApiManager_::_1_::dtor$3 @ 0x18005AFCD (_Microsoft--Diagnostics--CUtcApiManager--CUtcApiManager_--_1_--dtor$3.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18004E3D8 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CUtcApiManager::DownloadLatestSettingsData::~DownloadLatestSettingsData(
        Microsoft::Diagnostics::CUtcApiManager::DownloadLatestSettingsData *this,
        void *a2)
{
  wil::details *v3; // rcx

  v3 = (wil::details *)*((_QWORD *)this + 9);
  if ( v3 )
    wil::details::CloseHandle(v3, a2);
  std::wstring::_Tidy((_QWORD *)this + 4, 1, 0LL);
  std::wstring::_Tidy(this, 1, 0LL);
}
