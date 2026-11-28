/*
 * XREFs of ?ReadFromRegistry@CAriaTenant@Diagnostics@Microsoft@@MEAA_NXZ @ 0x18005EE50
 * Callers:
 *     ??0CAriaTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x18005EEA4 (--0CAriaTenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$function@$$A6A_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z@6@_NK@Z @ 0x1800183E8 (-DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_trait.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?ReadFromRegistry@CTenant@Diagnostics@Microsoft@@MEAA_NXZ @ 0x18005E9B0 (-ReadFromRegistry@CTenant@Diagnostics@Microsoft@@MEAA_NXZ.c)
 *     ?GetSettingsKey@CTenant@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18005EB7C (-GetSettingsKey@CTenant@Diagnostics@Microsoft@@QEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$a.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
bool __fastcall Microsoft::Diagnostics::CAriaTenant::ReadFromRegistry(Microsoft::Diagnostics::CAriaTenant *this)
{
  bool result; // al
  _QWORD *SettingsKey; // rax
  int v4; // ebx
  __int64 v5; // [rsp+20h] [rbp-A8h]
  _QWORD v6[8]; // [rsp+30h] [rbp-98h] BYREF
  const void *Src[4]; // [rsp+70h] [rbp-58h] BYREF
  _QWORD v8[4]; // [rsp+90h] [rbp-38h] BYREF

  v5 = -2LL;
  result = Microsoft::Diagnostics::CTenant::ReadFromRegistry(this);
  if ( result )
  {
    SettingsKey = Microsoft::Diagnostics::CTenant::GetSettingsKey((__int64)this, v8);
    if ( SettingsKey[3] >= 8uLL )
      SettingsKey = (_QWORD *)*SettingsKey;
    std::wstring::wstring(Src, SettingsKey);
    v6[0] = off_18019D198;
    v6[1] = this;
    v6[7] = v6;
    v4 = Microsoft::Diagnostics::Utils::Registry::DoForEachSubkeyInKey((__int64)Src, (HKEY)v6, 1, 0x20019u);
    std::wstring::_Tidy_deallocate_only((__int64)Src);
    std::wstring::_Tidy_deallocate_only((__int64)v8);
    return v4 >= 0;
  }
  return result;
}
