/*
 * XREFs of ??0RegistryBasedMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B7540
 * Callers:
 *     ??0BuildStringMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B742C (--0BuildStringMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0LastSuccessfulRefreshTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B7C30 (--0LastSuccessfulRefreshTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0LastApplicationInstallTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B7EB4 (--0LastApplicationInstallTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?try_create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAA_NW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x18002A144 (-try_create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180033A24 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::Diagnostics::RegistryBasedMetadata *__fastcall Microsoft::Diagnostics::RegistryBasedMetadata::RegistryBasedMetadata(
        Microsoft::Diagnostics::RegistryBasedMetadata *this)
{
  _QWORD *v2; // rcx
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *((_DWORD *)this + 2) = 0;
  *((_BYTE *)this + 12) = 0;
  *(_QWORD *)this = &Microsoft::Diagnostics::RegistryBasedMetadata::`vftable';
  v2 = (_QWORD *)((char *)this + 16);
  *v2 = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_BYTE *)this + 32) = 0;
  if ( !wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>::try_create(
          (__int64)v2,
          0,
          0LL) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x15FF,
      (__int64)"internal\\sdk\\inc\\wil\\ResultMacros.h",
      v3);
  return this;
}
