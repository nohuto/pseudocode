/*
 * XREFs of ??0AsimovHttpClient@Diagnostics@Microsoft@@QEAA@XZ @ 0x180053050
 * Callers:
 *     ??0EndpointState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004FBDC (--0EndpointState@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?try_create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAA_NW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x18002A144 (-try_create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180033A24 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?CreateOneSettingsConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x180093198 (-CreateOneSettingsConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string@G.c)
 */

// Hidden C++ exception states: #wind=10
Microsoft::Diagnostics::AsimovHttpClient *__fastcall Microsoft::Diagnostics::AsimovHttpClient::AsimovHttpClient(
        Microsoft::Diagnostics::AsimovHttpClient *this)
{
  char *v2; // rbx
  char *v3; // rax
  __int64 v4; // r9
  char *v5; // rax
  __int64 v6; // r9
  char *v7; // rax
  __int64 v8; // r9
  char *v9; // rax
  __int64 v10; // r9
  const char *v11; // r9
  char v13[32]; // [rsp+38h] [rbp-48h] BYREF
  char v14[40]; // [rsp+58h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]
  int v16; // [rsp+A8h] [rbp+28h] BYREF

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
  *((_QWORD *)this + 18) = 0LL;
  v16 = 60000;
  v3 = std::wstring::wstring(v13, L"UploadResolveTimeout");
  LOBYTE(v4) = 1;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig((char *)this + 152, &v16, v3, v4);
  v16 = 60000;
  v5 = std::wstring::wstring(v14, L"UploadConnectTimeout");
  LOBYTE(v6) = 1;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig((char *)this + 376, &v16, v5, v6);
  v16 = 30000;
  v7 = std::wstring::wstring(v13, L"UploadSendTimeout");
  LOBYTE(v8) = 1;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig((char *)this + 600, &v16, v7, v8);
  v16 = 30000;
  v9 = std::wstring::wstring(v14, L"UploadReceiveTimeout");
  LOBYTE(v10) = 1;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig((char *)this + 824, &v16, v9, v10);
  *((_QWORD *)this + 131) = 0LL;
  *((_BYTE *)this + 1056) = 0;
  if ( !wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>::try_create(
          (__int64)v2,
          0,
          0LL) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x15FF,
      (__int64)"internal\\sdk\\inc\\wil\\ResultMacros.h",
      v11);
  return this;
}
