/*
 * XREFs of ?ReadFromRegistry@Tenant@Diagnostics@Microsoft@@MEAA_NXZ @ 0x180140810
 * Callers:
 *     ??0SevilleTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x180140FA0 (--0SevilleTenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ReadFromRegistry@AriaTenant@Diagnostics@Microsoft@@MEAA_NXZ @ 0x180142AB0 (-ReadFromRegistry@AriaTenant@Diagnostics@Microsoft@@MEAA_NXZ.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180002650 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180140440 (-GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall Microsoft::Diagnostics::Tenant::ReadFromRegistry(Microsoft::Diagnostics::Tenant *this)
{
  struct _Mtx_internal_imp_t *v2; // rbx
  int v3; // eax
  _OWORD *SettingsKey; // rax
  int Dword; // esi
  _OWORD *v6; // rax
  int v7; // edi
  bool v8; // di
  int v9; // eax
  _OWORD v11[2]; // [rsp+28h] [rbp-30h] BYREF

  v2 = (Microsoft::Diagnostics::Tenant *)((char *)this + 8);
  v3 = _Mtx_lock((Microsoft::Diagnostics::Tenant *)((char *)this + 8));
  if ( v3 )
    std::_Throw_C_error(v3);
  SettingsKey = Microsoft::Diagnostics::Tenant::GetSettingsKey((__int64)this, v11);
  if ( *((_QWORD *)SettingsKey + 3) >= 8uLL )
    SettingsKey = *(_OWORD **)SettingsKey;
  Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(
            HKEY_LOCAL_MACHINE,
            (const WCHAR *)SettingsKey,
            (const WCHAR *)L"DailyUploadQuotaInBytes",
            (unsigned int *)this + 22);
  std::wstring::_Tidy_deallocate((__int64)v11);
  v6 = Microsoft::Diagnostics::Tenant::GetSettingsKey((__int64)this, v11);
  if ( *((_QWORD *)v6 + 3) >= 8uLL )
    v6 = *(_OWORD **)v6;
  v7 = Microsoft::Diagnostics::Utils::Registry::GetDword(
         HKEY_LOCAL_MACHINE,
         (const WCHAR *)v6,
         (const WCHAR *)L"DiskSizeInBytes",
         (unsigned int *)this + 23);
  std::wstring::_Tidy_deallocate((__int64)v11);
  v8 = Dword >= 0 && v7 >= 0;
  v9 = _Mtx_unlock(v2);
  if ( v9 )
    std::_Throw_C_error(v9);
  return v8;
}
