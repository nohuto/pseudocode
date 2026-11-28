/*
 * XREFs of ?GetUpdatedRegistry@?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@QEBA?B_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@@Z @ 0x1800BD0EC
 * Callers:
 *     ?Get@?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@QEBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800BCED4 (-Get@-$CDynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostics.c)
 *     ?UpdateTelemetryProxyOverride@CProxyConfig@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1801050F0 (-UpdateTelemetryProxyOverride@CProxyConfig@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180022674 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18002F61C (-GetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAV-$basic_string@GU-$char_traits@G@.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180039FE4 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?RegisterForValueChangeNotifications@Utils@Diagnostics@Microsoft@@SAJPEAXPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@K@Z @ 0x1800BD3C0 (-RegisterForValueChangeNotifications@Utils@Diagnostics@Microsoft@@SAJPEAXPEAUHKEY__@@PEBGAEAV-$u.c)
 *     ?wait@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEBA_NK@Z @ 0x1800BD5F8 (-wait@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@Y.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::CDynamicConfig<std::wstring>::GetUpdatedRegistry(
        _QWORD *a1,
        void **a2,
        __int64 a3)
{
  char v6; // si
  HANDLE *v7; // r14
  const WCHAR *v8; // rdx
  const WCHAR *v9; // rcx
  int RegistryKeyString; // eax
  void **v11; // rdx
  int v12; // eax
  void *v14[4]; // [rsp+38h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v6 = 0;
  v7 = (HANDLE *)(a1 + 27);
  if ( a1[27] )
  {
    if ( (unsigned __int8)wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>::wait(a1 + 27) )
    {
      v14[3] = (void *)7;
      v14[2] = 0LL;
      LOWORD(v14[0]) = 0;
      v8 = (const WCHAR *)(a1 + 23);
      if ( a1[26] >= 8uLL )
        v8 = *(const WCHAR **)v8;
      if ( a1[22] < 8uLL )
        v9 = (const WCHAR *)(a1 + 19);
      else
        v9 = (const WCHAR *)a1[19];
      RegistryKeyString = Microsoft::Diagnostics::Utils::GetRegistryKeyString(v9, v8, v14);
      v11 = v14;
      if ( RegistryKeyString < 0 )
        v11 = a2;
      std::wstring::operator=((__int64)(a1 + 5), (__int64)v11);
      v6 = 1;
      v12 = Microsoft::Diagnostics::Utils::RegisterForValueChangeNotifications(*v7);
      if ( v12 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x14C,
          (__int64)"base\\diagnosis\\diagtrack\\common\\dynamicconfig.cpp",
          (const char *)(unsigned int)v12);
      std::wstring::_Tidy(v14, 1, 0LL);
    }
    std::wstring::operator=(a3, (__int64)(a1 + 5));
  }
  return v6;
}
