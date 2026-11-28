/*
 * XREFs of ??0CAsimovHttpClient@Diagnostics@Microsoft@@QEAA@XZ @ 0x18001A8B0
 * Callers:
 *     ??0EndpointState@CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ @ 0x180071E1C (--0EndpointState@CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?try_create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAA_NW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x1800176A8 (-try_create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@.c)
 *     ?CreateOneSettingsConfig@?$CDynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x18001B360 (-CreateOneSettingsConfig@-$CDynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string@.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800CFD90 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=9
Microsoft::Diagnostics::CAsimovHttpClient *__fastcall Microsoft::Diagnostics::CAsimovHttpClient::CAsimovHttpClient(
        Microsoft::Diagnostics::CAsimovHttpClient *this)
{
  char *v2; // rbx
  const char *v3; // r9
  _BYTE Src[32]; // [rsp+38h] [rbp-48h] BYREF
  _BYTE v6[40]; // [rsp+58h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 7LL;
  *(_WORD *)this = 0;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 7LL;
  *((_WORD *)this + 16) = 0;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 7LL;
  *((_WORD *)this + 32) = 0;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 7LL;
  *((_WORD *)this + 52) = 0;
  v2 = (char *)this + 136;
  *((_QWORD *)this + 17) = 0LL;
  std::wstring::wstring(Src, L"UploadResolveTimeout");
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateOneSettingsConfig((Microsoft::Diagnostics::CAsimovHttpClient *)((char *)this + 144));
  std::wstring::wstring(v6, L"UploadConnectTimeout");
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateOneSettingsConfig((Microsoft::Diagnostics::CAsimovHttpClient *)((char *)this + 368));
  std::wstring::wstring(Src, L"UploadSendTimeout");
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateOneSettingsConfig((Microsoft::Diagnostics::CAsimovHttpClient *)((char *)this + 592));
  std::wstring::wstring(v6, L"UploadReceiveTimeout");
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateOneSettingsConfig((Microsoft::Diagnostics::CAsimovHttpClient *)((char *)this + 816));
  if ( !wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>::try_create(
          (__int64)v2,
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
  return this;
}
