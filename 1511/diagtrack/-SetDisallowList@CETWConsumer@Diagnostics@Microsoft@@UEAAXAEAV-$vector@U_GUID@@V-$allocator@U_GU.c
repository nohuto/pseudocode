/*
 * XREFs of ?SetDisallowList@CETWConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180086F50
 * Callers:
 *     <none>
 * Callees:
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18007FC64 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800DD0BC (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CETWConsumer::SetDisallowList(__int64 a1, __int64 a2)
{
  TRACEHANDLE v2; // rcx
  ULONG v3; // r9d
  const struct _TlgProvider_t *v4; // rcx
  UINT32 cData; // [rsp+20h] [rbp-68h]
  char *v6; // [rsp+40h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+48h] [rbp-40h] BYREF
  char **v8; // [rsp+68h] [rbp-20h]
  int v9; // [rsp+70h] [rbp-18h]
  int v10; // [rsp+74h] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 != -1LL )
  {
    v3 = TraceSetInformation(v2, TraceSetDisallowList, *(PVOID *)a2, (*(_DWORD *)(a2 + 8) - *(_DWORD *)a2) & 0xFFFFFFF0);
    LODWORD(v6) = v3;
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    {
      v10 = 0;
      v8 = &v6;
      v9 = 4;
      TlgWrite(v4, &unk_18012BBAE, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      v3 = (unsigned int)v6;
    }
    if ( v3 )
    {
      if ( v3 != 50 )
      {
        cData = v3;
        Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
          (unsigned __int8 *)&GUID_NULL,
          (unsigned __int8 *)&GUID_NULL,
          0,
          500);
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x580,
          (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwconsumer.cpp",
          (const char *)(unsigned int)v6,
          cData);
        __debugbreak();
      }
    }
  }
}
