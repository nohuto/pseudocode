/*
 * XREFs of ??1CUtcApiManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800941E4
 * Callers:
 *     ??_GCUtcApiManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180094820 (--_GCUtcApiManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18004E3D8 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ??1recursive_timed_mutex@std@@QEAA@XZ @ 0x1800942FC (--1recursive_timed_mutex@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::CUtcApiManager::~CUtcApiManager(
        Microsoft::Diagnostics::CUtcApiManager *this,
        void *a2)
{
  wil::details *v3; // rcx
  wil::details *v4; // rcx
  wil::details *v5; // rcx
  void *v6; // rcx

  v3 = (wil::details *)*((_QWORD *)this + 52);
  if ( v3 )
    wil::details::CloseHandle(v3, a2);
  v4 = (wil::details *)*((_QWORD *)this + 51);
  if ( v4 )
    wil::details::CloseHandle(v4, a2);
  v5 = (wil::details *)*((_QWORD *)this + 50);
  if ( v5 )
    wil::details::CloseHandle(v5, a2);
  std::wstring::_Tidy((_QWORD *)this + 45, 1, 0LL);
  std::wstring::_Tidy((_QWORD *)this + 41, 1, 0LL);
  v6 = (void *)*((_QWORD *)this + 40);
  if ( v6 )
    LocalFree(v6);
  std::recursive_timed_mutex::~recursive_timed_mutex((Microsoft::Diagnostics::CUtcApiManager *)((char *)this + 160));
  std::recursive_timed_mutex::~recursive_timed_mutex(this);
}
