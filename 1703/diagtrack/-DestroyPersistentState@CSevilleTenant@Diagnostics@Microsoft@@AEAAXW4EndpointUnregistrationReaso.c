/*
 * XREFs of ?DestroyPersistentState@CSevilleTenant@Diagnostics@Microsoft@@AEAAXW4EndpointUnregistrationReason@23@@Z @ 0x18005EF48
 * Callers:
 *     ??0CSevilleTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x18005F064 (--0CSevilleTenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Disable@CSevilleTenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x180163320 (-Disable@CSevilleTenant@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?UnregisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEBG0_NW4EndpointUnregistrationReason@23@@Z @ 0x18002D9A4 (-UnregisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEBG0_NW4EndpointUnregi.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@QEBG_N@Z @ 0x18005CEBC (-DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@QEBG_N@Z.c)
 *     ?GetStorageRootPath@CTenant@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18005EAB4 (-GetStorageRootPath@CTenant@Diagnostics@Microsoft@@QEAA-AV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ?GetSettingsKey@CTenant@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18005EB7C (-GetSettingsKey@CTenant@Diagnostics@Microsoft@@QEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$a.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800767A0 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$ch.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z @ 0x18007A774 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::CSevilleTenant::DestroyPersistentState(__int64 a1, int a2)
{
  _WORD *v4; // rax
  const unsigned __int16 *v5; // r8
  char *SettingsKey; // rax
  const void *Src[4]; // [rsp+38h] [rbp-70h] BYREF
  _QWORD v8[4]; // [rsp+58h] [rbp-50h] BYREF
  _QWORD v9[4]; // [rsp+78h] [rbp-30h] BYREF

  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18024C4B0, 0LL, 0LL) )
  {
    v4 = (_WORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 24LL))(a1);
    std::wstring::wstring(Src, v4);
    v5 = (const unsigned __int16 *)Src;
    if ( Src[3] >= (const void *)8 )
      v5 = (const unsigned __int16 *)Src[0];
    Microsoft::Diagnostics::CSettingsManager::UnregisterSettingsEndpoint(
      (__int64)xmmword_18024C4B0,
      L"telemetry",
      v5,
      0,
      a2);
    std::wstring::_Tidy_deallocate_only((__int64)Src);
  }
  Microsoft::Diagnostics::CTenant::GetStorageRootPath(a1, v8);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v8);
  Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(v8);
  SettingsKey = (char *)Microsoft::Diagnostics::CTenant::GetSettingsKey(a1, v9);
  if ( *((_QWORD *)SettingsKey + 3) >= 8uLL )
    SettingsKey = *(char **)SettingsKey;
  Microsoft::Diagnostics::Utils::Registry::DeleteTree(HKEY_LOCAL_MACHINE, SettingsKey, 0);
  std::wstring::_Tidy_deallocate_only((__int64)v9);
  std::wstring::_Tidy_deallocate_only((__int64)v8);
}
