/*
 * XREFs of ?GetUpdatedRegistry@?$CDynamicConfig@K@Diagnostics@Microsoft@@QEBA?B_NAEBKAEAK@Z @ 0x1800BD00C
 * Callers:
 *     ?Get@?$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAAEBKXZ @ 0x1800BCE58 (-Get@-$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAAEBKXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180022674 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetRegistryValue@?$CDynamicConfig@K@Diagnostics@Microsoft@@AEBAJPEBG0AEAK@Z @ 0x1800BCFD4 (-GetRegistryValue@-$CDynamicConfig@K@Diagnostics@Microsoft@@AEBAJPEBG0AEAK@Z.c)
 *     ?RegisterForValueChangeNotifications@Utils@Diagnostics@Microsoft@@SAJPEAXPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@K@Z @ 0x1800BD3C0 (-RegisterForValueChangeNotifications@Utils@Diagnostics@Microsoft@@SAJPEAXPEAUHKEY__@@PEBGAEAV-$u.c)
 *     ?wait@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEBA_NK@Z @ 0x1800BD5F8 (-wait@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@Y.c)
 */

char __fastcall Microsoft::Diagnostics::CDynamicConfig<unsigned long>::GetUpdatedRegistry(
        __int64 a1,
        int *a2,
        _DWORD *a3)
{
  char v3; // si
  HANDLE *v4; // r14
  __int64 v8; // rcx
  const WCHAR *v9; // r8
  unsigned __int16 *v10; // rdx
  bool v11; // sf
  int v12; // eax
  int v13; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v16; // [rsp+50h] [rbp+8h] BYREF

  v3 = 0;
  v4 = (HANDLE *)(a1 + 128);
  if ( *(_QWORD *)(a1 + 128) )
  {
    if ( (unsigned __int8)wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>::wait(a1 + 128) )
    {
      v9 = (const WCHAR *)(a1 + 96);
      if ( *(_QWORD *)(a1 + 120) >= 8uLL )
        v9 = *(const WCHAR **)v9;
      if ( *(_QWORD *)(a1 + 88) < 8uLL )
        v10 = (unsigned __int16 *)(a1 + 64);
      else
        v10 = *(unsigned __int16 **)(a1 + 64);
      v11 = (int)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::GetRegistryValue(v8, v10, v9, &v16) < 0;
      v12 = v16;
      if ( v11 )
        v12 = *a2;
      *(_DWORD *)(a1 + 12) = v12;
      v3 = 1;
      v13 = Microsoft::Diagnostics::Utils::RegisterForValueChangeNotifications(*v4);
      if ( v13 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x14C,
          (__int64)"base\\diagnosis\\diagtrack\\common\\dynamicconfig.cpp",
          (const char *)(unsigned int)v13);
    }
    *a3 = *(_DWORD *)(a1 + 12);
  }
  return v3;
}
