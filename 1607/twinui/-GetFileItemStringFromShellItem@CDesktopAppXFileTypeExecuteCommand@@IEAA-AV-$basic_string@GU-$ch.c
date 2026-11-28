/*
 * XREFs of ?GetFileItemStringFromShellItem@CDesktopAppXFileTypeExecuteCommand@@IEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUIShellItem@@@Z @ 0x1802C3AF4
 * Callers:
 *     ?ActivateApplication@CDesktopAppXFileTypeExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z @ 0x1802C2EC0 (-ActivateApplication@CDesktopAppXFileTypeExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180085854 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180085904 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180165A70 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x1802C2AC4 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x1802C2DF8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 *     ?GetUriStringFromShellItem@DesktopAppXExecuteCommandBase@@IEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUIShellItem@@@Z @ 0x1802C3E74 (-GetUriStringFromShellItem@DesktopAppXExecuteCommandBase@@IEAA-AV-$basic_string@GU-$char_traits@.c)
 */

// Hidden C++ exception states: #wind=4
void *__fastcall CDesktopAppXFileTypeExecuteCommand::GetFileItemStringFromShellItem(__int64 a1, void *a2, __int64 *a3)
{
  __int64 v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rcx
  _QWORD *UriStringFromShellItem; // rax
  LPVOID pv[3]; // [rsp+30h] [rbp-21h] BYREF
  _QWORD v11[4]; // [rsp+48h] [rbp-9h] BYREF
  _QWORD v12[4]; // [rsp+68h] [rbp+17h] BYREF

  pv[1] = (LPVOID)-2LL;
  pv[2] = a2;
  v11[3] = 7LL;
  v11[2] = 0LL;
  LOWORD(v11[0]) = 0;
  pv[0] = 0LL;
  v5 = *a3;
  v6 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)pv);
  if ( (*(int (__fastcall **)(__int64 *, __int64, __int64))(v5 + 40))(a3, 2147844096LL, v6) < 0 )
  {
    UriStringFromShellItem = (_QWORD *)DesktopAppXExecuteCommandBase::GetUriStringFromShellItem(v7, v12, a3);
    std::wstring::assign(v11, UriStringFromShellItem);
    std::wstring::_Tidy(v12, 1, 0LL);
  }
  else
  {
    std::wstring::assign(v11, (unsigned __int64)pv[0]);
  }
  std::wstring::wstring((__int64)a2, (__int64)v11);
  if ( pv[0] )
    CoTaskMemFree(pv[0]);
  std::wstring::_Tidy(v11, 1, 0LL);
  return a2;
}
