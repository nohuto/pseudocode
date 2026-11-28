/*
 * XREFs of ?ReadFromRegistry@CTenant@Diagnostics@Microsoft@@MEAA_NXZ @ 0x18005E9B0
 * Callers:
 *     ?ReadFromRegistry@CAriaTenant@Diagnostics@Microsoft@@MEAA_NXZ @ 0x18005EE50 (-ReadFromRegistry@CAriaTenant@Diagnostics@Microsoft@@MEAA_NXZ.c)
 *     ??0CSevilleTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x18005F064 (--0CSevilleTenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180035CF4 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?GetSettingsKey@CTenant@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18005EB7C (-GetSettingsKey@CTenant@Diagnostics@Microsoft@@QEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$a.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall Microsoft::Diagnostics::CTenant::ReadFromRegistry(Microsoft::Diagnostics::CTenant *this)
{
  struct _Mtx_internal_imp_t *v2; // rbx
  int v3; // eax
  __int64 SettingsKey; // rax
  int Dword; // esi
  __int64 v6; // rax
  int v7; // edi
  bool v8; // di
  int v9; // eax
  _BYTE v11[32]; // [rsp+28h] [rbp-30h] BYREF

  v2 = (Microsoft::Diagnostics::CTenant *)((char *)this + 8);
  v3 = _Mtx_lock((Microsoft::Diagnostics::CTenant *)((char *)this + 8));
  if ( v3 )
    std::_Throw_C_error(v3);
  SettingsKey = Microsoft::Diagnostics::CTenant::GetSettingsKey(this, v11);
  if ( *(_QWORD *)(SettingsKey + 24) >= 8uLL )
    SettingsKey = *(_QWORD *)SettingsKey;
  Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(
            HKEY_LOCAL_MACHINE,
            (const unsigned __int16 *)SettingsKey,
            (const WCHAR *)L"DailyUploadQuotaInBytes",
            (unsigned int *)this + 22);
  std::wstring::_Tidy_deallocate_only((__int64)v11);
  v6 = Microsoft::Diagnostics::CTenant::GetSettingsKey(this, v11);
  if ( *(_QWORD *)(v6 + 24) >= 8uLL )
    v6 = *(_QWORD *)v6;
  v7 = Microsoft::Diagnostics::Utils::Registry::GetDword(
         HKEY_LOCAL_MACHINE,
         (const unsigned __int16 *)v6,
         (const WCHAR *)L"DiskSizeInBytes",
         (unsigned int *)this + 23);
  std::wstring::_Tidy_deallocate_only((__int64)v11);
  v8 = Dword >= 0 && v7 >= 0;
  v9 = _Mtx_unlock(v2);
  if ( v9 )
    std::_Throw_C_error(v9);
  return v8;
}
