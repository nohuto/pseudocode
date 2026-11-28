/*
 * XREFs of ??0CUtcApiManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004450C
 * Callers:
 *     ??$make_unique@VCUtcApiManager@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCUtcApiManager@Diagnostics@Microsoft@@U?$default_delete@VCUtcApiManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180044074 (--$make_unique@VCUtcApiManager@Diagnostics@Microsoft@@$$V@std@@YA-AV-$unique_ptr@VCUtcApiManager.c)
 * Callees:
 *     ?try_create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAA_NW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x180006658 (-try_create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@.c)
 *     ?AllocateAdminSid@CUtcApiManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180044290 (-AllocateAdminSid@CUtcApiManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ??0recursive_timed_mutex@std@@QEAA@XZ @ 0x18004472C (--0recursive_timed_mutex@std@@QEAA@XZ.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18005283C (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=5
wil::details **__fastcall Microsoft::Diagnostics::CUtcApiManager::CUtcApiManager(wil::details **this)
{
  const char *v2; // r9
  const char *v3; // r9
  const char *v4; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  std::recursive_timed_mutex::recursive_timed_mutex((std::recursive_timed_mutex *)this);
  std::recursive_timed_mutex::recursive_timed_mutex((std::recursive_timed_mutex *)(this + 20));
  this[40] = 0LL;
  this[44] = (wil::details *)7;
  this[43] = 0LL;
  *((_WORD *)this + 164) = 0;
  this[48] = (wil::details *)7;
  this[47] = 0LL;
  *((_WORD *)this + 180) = 0;
  this[50] = 0LL;
  this[51] = 0LL;
  this[52] = 0LL;
  Microsoft::Diagnostics::CUtcApiManager::AllocateAdminSid((Microsoft::Diagnostics::CUtcApiManager *)this);
  if ( !wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>::try_create(
          this + 50,
          0,
          0LL,
          0LL) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x14BD,
      (unsigned int)"internal\\sdk\\inc\\wil\\ResultMacros.h",
      v2);
    __debugbreak();
  }
  if ( !wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>::try_create(
          this + 51,
          0,
          0LL,
          0LL) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x14BD,
      (unsigned int)"internal\\sdk\\inc\\wil\\ResultMacros.h",
      v3);
    __debugbreak();
  }
  if ( !wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>::try_create(
          this + 52,
          0,
          0LL,
          0LL) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x14BD,
      (unsigned int)"internal\\sdk\\inc\\wil\\ResultMacros.h",
      v4);
    JUMPOUT(0x1800772E8LL);
  }
  return this;
}
