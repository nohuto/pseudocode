/*
 * XREFs of ?NotifySettingUpdate@CPiiHashSeedManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x18000B380
 * Callers:
 *     ??$make_unique@VCPiiHashSeedManager@Diagnostics@Microsoft@@$$$V@nstd@@YA?AV?$unique_ptr@VCPiiHashSeedManager@Diagnostics@Microsoft@@U?$default_delete@VCPiiHashSeedManager@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x180008E50 (--$make_unique@VCPiiHashSeedManager@Diagnostics@Microsoft@@$$$V@nstd@@YA-AV-$unique_ptr@VCPiiHas.c)
 * Callees:
 *     ?CreateOneSettingsConfig@?$CDynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x180033168 (-CreateOneSettingsConfig@-$CDynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string@.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??1?$CDynamicConfig@K@Diagnostics@Microsoft@@QEAA@XZ @ 0x180038E34 (--1-$CDynamicConfig@K@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?Get@?$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAAEBKXZ @ 0x1800BCE58 (-Get@-$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAAEBKXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CPiiHashSeedManager::NotifySettingUpdate(
        Microsoft::Diagnostics::CPiiHashSeedManager *this)
{
  _DWORD *v2; // rax
  __int32 v3; // ecx
  _BYTE Src[32]; // [rsp+30h] [rbp-C8h] BYREF
  _BYTE v5[144]; // [rsp+50h] [rbp-A8h] BYREF

  std::wstring::wstring(Src, L"Asimov.HashCycleMinutes");
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateOneSettingsConfig((struct Microsoft::Diagnostics::ISettingReceiver *)v5);
  v2 = (_DWORD *)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get(v5);
  v3 = 1;
  if ( *v2 > 1u )
    v3 = *(_DWORD *)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get(v5);
  _InterlockedExchange((volatile __int32 *)this + 2, v3);
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>((struct Microsoft::Diagnostics::ISettingReceiver *)v5);
}
