/*
 * XREFs of ?MarkDiagTrackActive@@YA_NXZ @ 0x18004E0BC
 * Callers:
 *     ?ServiceMain@@YAXKPEAPEAG@Z @ 0x18004DE80 (-ServiceMain@@YAXKPEAPEAG@Z.c)
 *     ?StandaloneMain@@YAXXZ @ 0x180080C2C (-StandaloneMain@@YAXXZ.c)
 *     ?UploadEtlFilesMain@@YAXXZ @ 0x1800813D8 (-UploadEtlFilesMain@@YAXXZ.c)
 * Callees:
 *     ?try_create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAA_NW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x180006658 (-try_create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

char MarkDiagTrackActive(void)
{
  char v0; // bl
  const GUID *v2; // r8
  const GUID *v3; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  v0 = wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>::try_create(
         (wil::details **)&g_diagTrackActiveEvent,
         1,
         (const WCHAR *)L"Global\\DiagTrackActiveEvent",
         0LL);
  if ( !v0
    && GetLastError() == 183
    && (unsigned int)hProvider > 2
    && (qword_1801CD860 & 0x10000) != 0
    && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
  {
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180169688, v2, v3, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return v0;
}
