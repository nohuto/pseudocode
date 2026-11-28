/*
 * XREFs of ?ExtendExpiration@CRunningTraceInfo@Diagnostics@Microsoft@@QEAAX_KAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1801501D8
 * Callers:
 *     ?OnTraceExpiry@CAotSlot@Diagnostics@Microsoft@@UEAA_NXZ @ 0x18014B910 (-OnTraceExpiry@CAotSlot@Diagnostics@Microsoft@@UEAA_NXZ.c)
 *     ?OnTraceExpiry@CMiniSlot@Diagnostics@Microsoft@@UEAA_NXZ @ 0x18014E270 (-OnTraceExpiry@CMiniSlot@Diagnostics@Microsoft@@UEAA_NXZ.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?SaveToRegistry@CRunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x180150E48 (-SaveToRegistry@CRunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@UCacheTraceInfo@D.c)
 */

void __fastcall Microsoft::Diagnostics::CRunningTraceInfo::ExtendExpiration(__int64 a1, __int64 a2, __int64 *a3)
{
  const GUID *v6; // r9
  _FILETIME v7; // rcx
  const struct _TlgProvider_t *v8; // rcx
  const GUID *v9; // r8
  __int64 v10; // r10
  int v11; // eax
  const GUID *v12; // [rsp+30h] [rbp-59h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+38h] [rbp-51h] BYREF
  char pData[32]; // [rsp+40h] [rbp-49h] BYREF
  __int64 v15; // [rsp+60h] [rbp-29h]
  int v16; // [rsp+68h] [rbp-21h]
  int v17; // [rsp+6Ch] [rbp-1Dh]
  const GUID **v18; // [rsp+70h] [rbp-19h]
  int v19; // [rsp+78h] [rbp-11h]
  int v20; // [rsp+7Ch] [rbp-Dh]
  __int64 v21; // [rsp+80h] [rbp-9h]
  int v22; // [rsp+88h] [rbp-1h]
  int v23; // [rsp+8Ch] [rbp+3h]
  __int64 v24; // [rsp+90h] [rbp+7h]
  int v25; // [rsp+98h] [rbp+Fh]
  int v26; // [rsp+9Ch] [rbp+13h]
  __int64 v27; // [rsp+A0h] [rbp+17h]
  int v28; // [rsp+A8h] [rbp+1Fh]
  int v29; // [rsp+ACh] [rbp+23h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v6 = 0LL;
  v7 = SystemTimeAsFileTime;
  v12 = 0LL;
  *(_FILETIME *)(a1 + 24) = SystemTimeAsFileTime;
  if ( *(_BYTE *)(a1 + 52) )
  {
    v6 = (const GUID *)(*(_QWORD *)&v7 + a2);
    v12 = (const GUID *)(*(_QWORD *)&v7 + a2);
  }
  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100002uLL) )
  {
    v17 = 0;
    v20 = 0;
    v23 = 0;
    v26 = 0;
    v18 = &v12;
    v21 = a1 + 40;
    v24 = *a3;
    v29 = 0;
    v27 = v24 + 40;
    v15 = v10;
    v16 = 8;
    v19 = 8;
    v22 = 8;
    v25 = 16;
    v28 = 8;
    TlgWrite(v8, &unk_1801D2302, v9, v6, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
    v6 = v12;
  }
  *(_QWORD *)(a1 + 40) = v6;
  v11 = Microsoft::Diagnostics::CRunningTraceInfo::SaveToRegistry(a1, a3);
  if ( v11 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xAF,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v11);
}
