/*
 * XREFs of ?GetUpdatedRegistry@?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@QEBA?B_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@@Z @ 0x18000F8E4
 * Callers:
 *     ?UpdateTelemetryProxyOverride@CProxyConfig@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18000F06C (-UpdateTelemetryProxyOverride@CProxyConfig@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?Get@?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@QEBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18000F4C8 (-Get@-$CDynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostics.c)
 * Callees:
 *     ?handle_wait@wil@@YA_NPEAXK@Z @ 0x18000FA08 (-handle_wait@wil@@YA_NPEAXK@Z.c)
 *     ?RegisterForValueChangeNotifications@Utils@Diagnostics@Microsoft@@SAJPEAXPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@K@Z @ 0x180015DCC (-RegisterForValueChangeNotifications@Utils@Diagnostics@Microsoft@@SAJPEAXPEAUHKEY__@@PEBGAEAV-$u.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001D710 (-GetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV-$basic_string@GU-$ch.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18002DB1C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18002DB74 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::CDynamicConfig<std::wstring>::GetUpdatedRegistry(
        __int64 a1,
        _WORD *a2,
        __int64 a3)
{
  char v6; // si
  wil *v7; // rcx
  __int64 v8; // rcx
  _QWORD *v10; // r8
  _WORD *v11; // rdx
  int v12; // eax
  __int64 v13; // rdx
  int RegistryKeyString; // eax
  int v15; // [rsp+20h] [rbp-68h]
  _WORD v16[8]; // [rsp+38h] [rbp-50h] BYREF
  __int64 v17; // [rsp+48h] [rbp-40h]
  __int64 v18; // [rsp+50h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v6 = 0;
  v7 = *(wil **)(a1 + 216);
  if ( v7 )
  {
    if ( wil::handle_wait(v7, 0LL, a3) )
    {
      v18 = 7LL;
      v17 = 0LL;
      v16[0] = 0;
      v10 = (_QWORD *)(a1 + 184);
      if ( *(_QWORD *)(a1 + 208) >= 8uLL )
        v10 = (_QWORD *)*v10;
      if ( *(_QWORD *)(a1 + 176) < 8uLL )
        RegistryKeyString = Microsoft::Diagnostics::Utils::GetRegistryKeyString(v8, a1 + 152, v10, v16);
      else
        RegistryKeyString = Microsoft::Diagnostics::Utils::GetRegistryKeyString(v8, *(_QWORD *)(a1 + 152), v10, v16);
      v11 = v16;
      if ( RegistryKeyString < 0 )
        v11 = a2;
      std::wstring::operator=(a1 + 40, v11);
      v6 = 1;
      v12 = Microsoft::Diagnostics::Utils::RegisterForValueChangeNotifications(
              *(HANDLE *)(a1 + 216),
              HKEY_LOCAL_MACHINE);
      if ( v12 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x14C,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
          (const char *)(unsigned int)v12,
          v15);
      LOBYTE(v13) = 1;
      std::wstring::_Tidy(v16, v13, 0LL);
    }
    if ( a3 != a1 + 40 )
      std::wstring::assign(a3, a1 + 40, 0LL, -1LL, v15);
  }
  return v6;
}
