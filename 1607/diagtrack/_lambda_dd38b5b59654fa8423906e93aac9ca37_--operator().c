/*
 * XREFs of _lambda_dd38b5b59654fa8423906e93aac9ca37_::operator() @ 0x1800FD1E8
 * Callers:
 *     ?ListenerThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x180029DD4 (-ListenerThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ??1?$ScopeExitFn@V_lambda_dd38b5b59654fa8423906e93aac9ca37_@@@details@wil@@QEAA@XZ @ 0x1800FCCFC (--1-$ScopeExitFn@V_lambda_dd38b5b59654fa8423906e93aac9ca37_@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18001A6B4 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

PEVENT_TRACE_PROPERTIES __fastcall lambda_dd38b5b59654fa8423906e93aac9ca37_::operator()(PEVENT_TRACE_PROPERTIES *a1)
{
  TRACEHANDLE v2; // rcx
  signed int v3; // eax
  const GUID *v4; // r9
  signed int v5; // edx
  PEVENT_TRACE_PROPERTIES result; // rax
  signed int v7; // [rsp+40h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+48h] [rbp-40h] BYREF
  signed int *v9; // [rsp+68h] [rbp-20h]
  int v10; // [rsp+70h] [rbp-18h]
  int v11; // [rsp+74h] [rbp-14h]

  v2 = *(_QWORD *)&(*a1)->MaximumBuffers;
  if ( v2 != -1LL )
  {
    v3 = StopTraceW(v2, 0LL, a1[1]);
    v5 = v3;
    if ( v3 > 0 )
    {
      v5 = (unsigned __int16)v3 | 0x80070000;
      v7 = v5;
    }
    else
    {
      v7 = v3;
    }
    if ( (unsigned int)hProvider > 4
      && (qword_1801CD860 & 0x10000) != 0
      && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
    {
      v11 = 0;
      v9 = &v7;
      v10 = 4;
      TlgWrite(
        (TraceLoggingHProvider)&hProvider,
        &unk_180172576,
        (LPCGUID)0x10000,
        v4,
        3u,
        (EVENT_DATA_DESCRIPTOR *)pData);
      v5 = v7;
    }
    if ( v5 < 0 && v5 != -2147024662 && v5 != -2147020695 )
      Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
        (__int64)&GUID_NULL,
        (__int64)&GUID_NULL,
        0,
        0x1F4u,
        v5,
        3,
        (__int64)L"Failed to stop ETW trace");
  }
  result = *a1;
  *(_QWORD *)&(*a1)->MaximumBuffers = -1LL;
  return result;
}
