/*
 * XREFs of ?GetSidForToken@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x180044E20
 * Callers:
 *     ?GetSidForUserContext@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@Z @ 0x180044BB4 (-GetSidForUserContext@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?GetRpcImpersonationToken@CUtcApiManager@Diagnostics@Microsoft@@AEAAJAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800ACF6C (-GetRpcImpersonationToken@CUtcApiManager@Diagnostics@Microsoft@@AEAAJAEAV-$unique_any_t@V-$uniqu.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002E574 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180044B34 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall Microsoft::Diagnostics::Utils::GetSidForToken(char *a1, HANDLE *a2)
{
  void **v3; // rax
  HLOCAL hMem; // [rsp+30h] [rbp-98h] BYREF
  int v6; // [rsp+38h] [rbp-90h]
  DWORD ReturnLength; // [rsp+3Ch] [rbp-8Ch] BYREF
  __int64 v8; // [rsp+40h] [rbp-88h]
  PSID TokenInformation[12]; // [rsp+50h] [rbp-78h] BYREF

  v8 = -2LL;
  v6 = 0;
  if ( GetTokenInformation(*a2, TokenUser, TokenInformation, 0x58u, &ReturnLength) )
  {
    hMem = 0LL;
    v3 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&hMem);
    if ( ConvertSidToStringSidW(TokenInformation[0], (LPWSTR *)v3) && hMem )
      std::wstring::wstring(a1, (char *)hMem);
    else
      std::wstring::wstring((__int64)a1, qword_1801CF1C0);
    if ( hMem )
      LocalFree(hMem);
  }
  else
  {
    std::wstring::wstring((__int64)a1, qword_1801CF1C0);
  }
  return a1;
}
