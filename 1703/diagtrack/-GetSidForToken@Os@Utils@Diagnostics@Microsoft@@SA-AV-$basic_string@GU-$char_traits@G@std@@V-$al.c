/*
 * XREFs of ?GetSidForToken@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x180059648
 * Callers:
 *     ?GetSidForUserContext@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@Z @ 0x1800591FC (-GetSidForUserContext@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?GetRpcImpersonationToken@CUtcApiManager@Diagnostics@Microsoft@@AEBAJAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800F9508 (-GetRpcImpersonationToken@CUtcApiManager@Diagnostics@Microsoft@@AEBAJAEAV-$unique_any_t@V-$uniqu.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180011ABC (-reset@-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180047218 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
const void **__fastcall Microsoft::Diagnostics::Utils::Os::GetSidForToken(const void **Src, HANDLE *a2)
{
  LPWSTR StringSid; // [rsp+30h] [rbp-98h] BYREF
  int v5; // [rsp+38h] [rbp-90h]
  DWORD ReturnLength; // [rsp+3Ch] [rbp-8Ch] BYREF
  __int64 v7; // [rsp+40h] [rbp-88h]
  PSID TokenInformation[12]; // [rsp+50h] [rbp-78h] BYREF

  v7 = -2LL;
  v5 = 0;
  if ( GetTokenInformation(*a2, TokenUser, TokenInformation, 0x58u, &ReturnLength) )
  {
    StringSid = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
      (void **)&StringSid,
      0LL);
    if ( ConvertSidToStringSidW(TokenInformation[0], &StringSid) && StringSid )
      std::wstring::wstring(Src, StringSid);
    else
      std::wstring::wstring(Src, (const void **)&unk_18024BFD0);
    if ( StringSid )
      LocalFree(StringSid);
  }
  else
  {
    std::wstring::wstring(Src, (const void **)&unk_18024BFD0);
  }
  return Src;
}
