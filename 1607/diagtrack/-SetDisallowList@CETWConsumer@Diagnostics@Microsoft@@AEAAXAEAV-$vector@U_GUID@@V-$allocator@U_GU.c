/*
 * XREFs of ?SetDisallowList@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x18002754C
 * Callers:
 *     ?UpdateDisallowList@CETWConsumer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180027678 (-UpdateDisallowList@CETWConsumer@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18001A6B4 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180085720 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CETWConsumer::SetDisallowList(__int64 a1, __int64 a2)
{
  TRACEHANDLE v2; // rcx
  ULONG v3; // eax
  const GUID *v4; // r9
  UINT32 cData; // [rsp+20h] [rbp-68h]
  char *v6; // [rsp+40h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+48h] [rbp-40h] BYREF
  char **v8; // [rsp+68h] [rbp-20h]
  int v9; // [rsp+70h] [rbp-18h]
  int v10; // [rsp+74h] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  if ( !*(_BYTE *)(a1 + 48) )
  {
    v2 = *(_QWORD *)(a1 + 56);
    if ( v2 != -1LL )
    {
      v3 = TraceSetInformation(
             v2,
             TraceSetDisallowList,
             *(PVOID *)a2,
             (*(_DWORD *)(a2 + 8) - *(_DWORD *)a2) & 0xFFFFFFF0);
      LODWORD(v6) = v3;
      if ( (unsigned int)hProvider > 4
        && (qword_1801CD860 & 0x10000) != 0
        && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
      {
        v10 = 0;
        v8 = &v6;
        v9 = 4;
        TlgWrite(
          (TraceLoggingHProvider)&hProvider,
          &unk_180171D73,
          (LPCGUID)0x10000,
          v4,
          3u,
          (EVENT_DATA_DESCRIPTOR *)pData);
        v3 = (unsigned int)v6;
      }
      if ( v3 && v3 != 50 )
      {
        Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
          (__int64)&GUID_NULL,
          (__int64)&GUID_NULL,
          0,
          0x1F4u,
          v3,
          3,
          (__int64)L"Failed to set ETW session disallow list");
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x6A6,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
          (const char *)(unsigned int)v6,
          cData);
        JUMPOUT(0x18002766ELL);
      }
    }
  }
}
