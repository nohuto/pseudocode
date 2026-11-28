/*
 * XREFs of ?IsLocalSystem@@YA_NPEBG@Z @ 0x1801107E0
 * Callers:
 *     QueryUserAssocAndVerifyHash @ 0x1800699A0 (QueryUserAssocAndVerifyHash.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18023F9B8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAXXZ @ 0x18023FC78 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 */

bool __fastcall IsLocalSystem(LPCWSTR StringSid)
{
  bool v2; // di
  PSID *v3; // rax
  PSID pSid; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  pSid = 0LL;
  v3 = (PSID *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::operator&(&pSid);
  if ( ConvertStringSidToSidW(StringSid, v3) )
    v2 = IsWellKnownSid(pSid, WinLocalSystemSid);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>(&pSid);
  return v2;
}
