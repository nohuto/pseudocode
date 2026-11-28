/*
 * XREFs of ?MarkDiagTrackActive@@YA_NXZ @ 0x180075994
 * Callers:
 *     ?ServiceMain@@YAXKPEAPEAG@Z @ 0x180075760 (-ServiceMain@@YAXKPEAPEAG@Z.c)
 *     ?StandaloneMain@@YAXXZ @ 0x1800CF53C (-StandaloneMain@@YAXXZ.c)
 *     ?UploadEtlFilesMain@@YAXXZ @ 0x1800CF9D0 (-UploadEtlFilesMain@@YAXXZ.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?try_create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAA_NW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x1800176A8 (-try_create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

char MarkDiagTrackActive(void)
{
  char v0; // bl
  const struct _TlgProvider_t *v2; // rcx
  const GUID *v3; // r8
  const GUID *v4; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  v0 = wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>::try_create(
         (__int64)&g_diagTrackActiveEvent,
         1,
         (const WCHAR *)L"Global\\DiagTrackActiveEvent",
         0LL);
  if ( !v0
    && GetLastError() == 183
    && (unsigned int)hProvider > 2
    && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
  {
    TlgWrite(v2, &unk_1801C71B0, v3, v4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return v0;
}
