/*
 * XREFs of ??0CAgent@Diagnostics@Microsoft@@QEAA@XZ @ 0x180101E78
 * Callers:
 *     ??$make_unique@VCAgent@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCAgent@Diagnostics@Microsoft@@U?$default_delete@VCAgent@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1800E29C0 (--$make_unique@VCAgent@Diagnostics@Microsoft@@$$V@std@@YA-AV-$unique_ptr@VCAgent@Diagnostics@Mic.c)
 * Callees:
 *     ?try_create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAA_NW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x1800176A8 (-try_create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180059478 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800CFD90 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=8
Microsoft::Diagnostics::CAgent *__fastcall Microsoft::Diagnostics::CAgent::CAgent(Microsoft::Diagnostics::CAgent *this)
{
  const char *v2; // r9
  const char *v3; // r9
  const char *v4; // r9
  HANDLE Thread; // rax
  const char *v6; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *(_QWORD *)this = &Microsoft::Diagnostics::CAgent::`vftable';
  _Mtx_init_in_situ((Microsoft::Diagnostics::CAgent *)((char *)this + 8), 258);
  *((_BYTE *)this + 88) = 0;
  *((_DWORD *)this + 23) = 500;
  *((_BYTE *)this + 96) = 0;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_BYTE *)this + 128) = 0;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  if ( !wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>::try_create(
          (__int64)this + 104,
          1,
          0LL,
          0LL) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x15CC,
      (__int64)"internal\\sdk\\inc\\wil\\ResultMacros.h",
      v2);
    __debugbreak();
  }
  if ( !wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>::try_create(
          (__int64)this + 112,
          0,
          0LL,
          0LL) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x15CC,
      (__int64)"internal\\sdk\\inc\\wil\\ResultMacros.h",
      v3);
    __debugbreak();
  }
  if ( !wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>::try_create(
          (__int64)this + 120,
          0,
          0LL,
          0LL) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x15CC,
      (__int64)"internal\\sdk\\inc\\wil\\ResultMacros.h",
      v4);
    __debugbreak();
  }
  Thread = CreateThread(0LL, 0LL, Microsoft::Diagnostics::CAgent::StaticSocketTransportThreadRoutine, this, 0, 0LL);
  if ( !Thread )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x24,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
      v6);
    __debugbreak();
  }
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (void **)this + 18,
    Thread);
  return this;
}
