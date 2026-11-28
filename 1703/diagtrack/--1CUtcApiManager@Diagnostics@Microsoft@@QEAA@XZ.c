/*
 * XREFs of ??1CUtcApiManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800E3BA0
 * Callers:
 *     ??_GCUtcApiManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800E4290 (--_GCUtcApiManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x180070850 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CUtcApiManager::~CUtcApiManager(
        Microsoft::Diagnostics::CUtcApiManager *this,
        void *a2)
{
  wil::details *v3; // rcx
  wil::details *v4; // rcx
  wil::details *v5; // rcx
  wil::details *v6; // rcx
  wil::details *v7; // rcx
  void *v8; // rcx

  v3 = (wil::details *)*((_QWORD *)this + 55);
  if ( v3 )
    wil::details::CloseHandle(v3, a2);
  v4 = (wil::details *)*((_QWORD *)this + 54);
  if ( v4 )
    wil::details::CloseHandle(v4, a2);
  v5 = (wil::details *)*((_QWORD *)this + 52);
  if ( v5 )
    wil::details::CloseHandle(v5, a2);
  v6 = (wil::details *)*((_QWORD *)this + 51);
  if ( v6 )
    wil::details::CloseHandle(v6, a2);
  v7 = (wil::details *)*((_QWORD *)this + 50);
  if ( v7 )
    wil::details::CloseHandle(v7, a2);
  std::wstring::_Tidy_deallocate_only((__int64)this + 360);
  std::wstring::_Tidy_deallocate_only((__int64)this + 328);
  v8 = (void *)*((_QWORD *)this + 40);
  if ( v8 )
    LocalFree(v8);
  _Cnd_destroy_in_situ((Microsoft::Diagnostics::CUtcApiManager *)((char *)this + 240));
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::CUtcApiManager *)((char *)this + 160));
  _Cnd_destroy_in_situ((Microsoft::Diagnostics::CUtcApiManager *)((char *)this + 80));
  _Mtx_destroy_in_situ(this);
}
