/*
 * XREFs of ?GetSidForToken@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x180070CE8
 * Callers:
 *     ?AddUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z @ 0x18007062C (-AddUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z.c)
 *     ?GetRpcImpersonationToken@UtcApiManager@Diagnostics@Microsoft@@AEBAJAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800A74B0 (-GetRpcImpersonationToken@UtcApiManager@Diagnostics@Microsoft@@AEBAJAEAV-$unique_any_t@V-$unique.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall Microsoft::Diagnostics::Utils::Os::GetSidForToken(char *a1, HANDLE *a2)
{
  LPWSTR StringSid; // [rsp+30h] [rbp-98h] BYREF
  DWORD ReturnLength; // [rsp+38h] [rbp-90h] BYREF
  __int64 v6; // [rsp+40h] [rbp-88h]
  PSID TokenInformation[12]; // [rsp+50h] [rbp-78h] BYREF

  v6 = -2LL;
  if ( GetTokenInformation(*a2, TokenUser, TokenInformation, 0x58u, &ReturnLength) )
  {
    StringSid = 0LL;
    if ( ConvertSidToStringSidW(TokenInformation[0], &StringSid) && StringSid )
      std::wstring::wstring(a1, StringSid);
    else
      std::wstring::wstring((__int64)a1);
    if ( StringSid )
      LocalFree(StringSid);
  }
  else
  {
    std::wstring::wstring((__int64)a1);
  }
  return a1;
}
