/*
 * XREFs of ??1DownloadLatestSettingsData@CUtcApiManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800E3C90
 * Callers:
 *     _Microsoft::Diagnostics::CUtcApiManager::CUtcApiManager_::_1_::dtor$3 @ 0x1800921D1 (_Microsoft--Diagnostics--CUtcApiManager--CUtcApiManager_--_1_--dtor$3.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x180070850 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CUtcApiManager::DownloadLatestSettingsData::~DownloadLatestSettingsData(
        Microsoft::Diagnostics::CUtcApiManager::DownloadLatestSettingsData *this,
        void *a2)
{
  wil::details *v3; // rcx

  v3 = (wil::details *)*((_QWORD *)this + 9);
  if ( v3 )
    wil::details::CloseHandle(v3, a2);
  std::wstring::_Tidy_deallocate_only((__int64)this + 32);
  std::wstring::_Tidy_deallocate_only((__int64)this);
}
