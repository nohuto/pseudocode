/*
 * XREFs of ?DestroyPersistentState@CSevilleManager@Diagnostics@Microsoft@@AEAAXW4EndpointUnregistrationReason@23@@Z @ 0x18000A0A8
 * Callers:
 *     ??0CSevilleManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180009F74 (--0CSevilleManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Disable@CSevilleManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800B0A48 (-Disable@CSevilleManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?DeleteRegistryTree@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@QEBG_N@Z @ 0x1800143C4 (-DeleteRegistryTree@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@QEBG_N@Z.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001E000 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?UnregisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEBG0_NW4EndpointUnregistrationReason@23@@Z @ 0x180034378 (-UnregisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEBG0_NW4EndpointUnregi.c)
 *     ?RecursivelyDeleteDirectory@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180048C08 (-RecursivelyDeleteDirectory@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CSevilleManager::DestroyPersistentState(__int64 a1, int a2)
{
  _QWORD *v3; // r8
  __int64 v4; // rdx
  __int64 v5; // rdx
  _QWORD v7[4]; // [rsp+38h] [rbp-50h] BYREF
  _BYTE v8[32]; // [rsp+58h] [rbp-30h] BYREF

  std::wstring::wstring(v7, L"P-WDATP");
  v3 = v7;
  if ( v7[3] >= 8uLL )
    v3 = (_QWORD *)v7[0];
  Microsoft::Diagnostics::CSettingsManager::UnregisterSettingsEndpoint(xmmword_1801CEF90, L"telemetry", v3, 0LL, a2);
  LOBYTE(v4) = 1;
  std::wstring::_Tidy(v7, v4, 0LL);
  std::wstring::wstring(v8, L"%DiagtrackStorageRoot%\\Seville");
  Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString(v8);
  Microsoft::Diagnostics::Utils::RecursivelyDeleteDirectory(v8);
  Microsoft::Diagnostics::Utils::DeleteRegistryTree(HKEY_LOCAL_MACHINE, L"%DiagtrackRegistryRoot%\\SevilleSettings", 0);
  LOBYTE(v5) = 1;
  return std::wstring::_Tidy(v8, v5, 0LL);
}
