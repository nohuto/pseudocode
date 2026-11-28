/*
 * XREFs of ??0CRegistryBasedMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003DE94
 * Callers:
 *     ??0CLastSuccessfulRefreshTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003DCB8 (--0CLastSuccessfulRefreshTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CLastApplicationInstallTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003DD44 (--0CLastApplicationInstallTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CBuildStringMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003E11C (--0CBuildStringMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?try_create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAA_NW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x180006658 (-try_create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18005283C (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::Diagnostics::CRegistryBasedMetadata *__fastcall Microsoft::Diagnostics::CRegistryBasedMetadata::CRegistryBasedMetadata(
        Microsoft::Diagnostics::CRegistryBasedMetadata *this)
{
  wil::details **v2; // rcx
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *((_DWORD *)this + 2) = 0;
  *((_BYTE *)this + 12) = 0;
  *(_QWORD *)this = &Microsoft::Diagnostics::CRegistryBasedMetadata::`vftable';
  v2 = (wil::details **)((char *)this + 16);
  *v2 = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_BYTE *)this + 32) = 0;
  if ( !wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>::try_create(
          v2,
          0,
          0LL,
          0LL) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x14BD,
      (unsigned int)"internal\\sdk\\inc\\wil\\ResultMacros.h",
      v3);
    JUMPOUT(0x1800739D6LL);
  }
  return this;
}
