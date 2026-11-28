/*
 * XREFs of ??0CUtcApiManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180059CB0
 * Callers:
 *     ??$make_unique@VCUtcApiManager@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCUtcApiManager@Diagnostics@Microsoft@@U?$default_delete@VCUtcApiManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18007765C (--$make_unique@VCUtcApiManager@Diagnostics@Microsoft@@$$V@std@@YA-AV-$unique_ptr@VCUtcApiManager.c)
 * Callees:
 *     ?try_create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAA_NW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x1800176A8 (-try_create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@.c)
 *     ?AllocateAdminSid@CUtcApiManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180059A24 (-AllocateAdminSid@CUtcApiManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ??0recursive_timed_mutex@std@@QEAA@XZ @ 0x180059E5C (--0recursive_timed_mutex@std@@QEAA@XZ.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800CFD90 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=7
Microsoft::Diagnostics::CUtcApiManager *__fastcall Microsoft::Diagnostics::CUtcApiManager::CUtcApiManager(
        Microsoft::Diagnostics::CUtcApiManager *this)
{
  const char *v2; // r9
  const char *v3; // r9
  const char *v4; // r9
  const char *v5; // r9
  const char *v6; // r9
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  std::recursive_timed_mutex::recursive_timed_mutex(this);
  std::recursive_timed_mutex::recursive_timed_mutex((Microsoft::Diagnostics::CUtcApiManager *)((char *)this + 160));
  *((_QWORD *)this + 40) = 0LL;
  *((_QWORD *)this + 43) = 0LL;
  *((_QWORD *)this + 44) = 7LL;
  *((_WORD *)this + 164) = 0;
  *((_QWORD *)this + 47) = 0LL;
  *((_QWORD *)this + 48) = 7LL;
  *((_WORD *)this + 180) = 0;
  *((_QWORD *)this + 50) = 0LL;
  *((_QWORD *)this + 51) = 0LL;
  *((_QWORD *)this + 52) = 0LL;
  *((_QWORD *)this + 54) = 0LL;
  *((_QWORD *)this + 55) = 0LL;
  Microsoft::Diagnostics::CUtcApiManager::AllocateAdminSid(this);
  if ( !wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>::try_create(
          (__int64)this + 400,
          0,
          0LL,
          0LL) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x15CC,
      (unsigned int)"internal\\sdk\\inc\\wil\\ResultMacros.h",
      v2);
    __debugbreak();
  }
  if ( !wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>::try_create(
          (__int64)this + 408,
          0,
          0LL,
          0LL) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x15CC,
      (unsigned int)"internal\\sdk\\inc\\wil\\ResultMacros.h",
      v3);
    __debugbreak();
  }
  if ( !wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>::try_create(
          (__int64)this + 416,
          0,
          0LL,
          0LL) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x15CC,
      (unsigned int)"internal\\sdk\\inc\\wil\\ResultMacros.h",
      v4);
    __debugbreak();
  }
  if ( !wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>::try_create(
          (__int64)this + 432,
          0,
          0LL,
          0LL) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x15CC,
      (unsigned int)"internal\\sdk\\inc\\wil\\ResultMacros.h",
      v5);
    __debugbreak();
  }
  if ( !wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>::try_create(
          (__int64)this + 440,
          0,
          0LL,
          0LL) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x15CC,
      (unsigned int)"internal\\sdk\\inc\\wil\\ResultMacros.h",
      v6);
    JUMPOUT(0x1800BC30CLL);
  }
  return this;
}
