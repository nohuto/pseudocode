/*
 * XREFs of ?GetUpdatedRegistry@?$CDynamicConfig@_K@Diagnostics@Microsoft@@QEBA?B_NAEB_KAEA_K@Z @ 0x1800BD22C
 * Callers:
 *     ?Get@?$CDynamicConfig@_K@Diagnostics@Microsoft@@QEBAAEB_KXZ @ 0x1800BCF58 (-Get@-$CDynamicConfig@_K@Diagnostics@Microsoft@@QEBAAEB_KXZ.c)
 * Callees:
 *     ?GetRegistryKeyQWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEA_K@Z @ 0x180016864 (-GetRegistryKeyQWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEA_K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180022674 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterForValueChangeNotifications@Utils@Diagnostics@Microsoft@@SAJPEAXPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@K@Z @ 0x1800BD3C0 (-RegisterForValueChangeNotifications@Utils@Diagnostics@Microsoft@@SAJPEAXPEAUHKEY__@@PEBGAEAV-$u.c)
 *     ?wait@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEBA_NK@Z @ 0x1800BD5F8 (-wait@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@Y.c)
 */

char __fastcall Microsoft::Diagnostics::CDynamicConfig<unsigned __int64>::GetUpdatedRegistry(
        _QWORD *a1,
        unsigned __int64 *a2,
        _QWORD *a3)
{
  char v3; // si
  HANDLE *v4; // r14
  const WCHAR *v8; // rdx
  const unsigned __int16 *v9; // rcx
  bool v10; // sf
  unsigned __int64 v11; // rax
  int v12; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned __int64 v15; // [rsp+50h] [rbp+8h] BYREF

  v3 = 0;
  v4 = (HANDLE *)(a1 + 18);
  if ( a1[18] )
  {
    if ( (unsigned __int8)wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>::wait(a1 + 18) )
    {
      v8 = (const WCHAR *)(a1 + 14);
      if ( a1[17] >= 8uLL )
        v8 = *(const WCHAR **)v8;
      if ( a1[13] < 8uLL )
        v9 = (const unsigned __int16 *)(a1 + 10);
      else
        v9 = (const unsigned __int16 *)a1[10];
      v10 = (int)Microsoft::Diagnostics::Utils::GetRegistryKeyQWORD(v9, v8, &v15) < 0;
      v11 = v15;
      if ( v10 )
        v11 = *a2;
      a1[2] = v11;
      v3 = 1;
      v12 = Microsoft::Diagnostics::Utils::RegisterForValueChangeNotifications(*v4);
      if ( v12 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x14C,
          (__int64)"base\\diagnosis\\diagtrack\\common\\dynamicconfig.cpp",
          (const char *)(unsigned int)v12);
    }
    *a3 = a1[2];
  }
  return v3;
}
