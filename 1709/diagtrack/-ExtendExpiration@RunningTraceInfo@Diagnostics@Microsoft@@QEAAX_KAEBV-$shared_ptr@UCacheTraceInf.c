/*
 * XREFs of ?ExtendExpiration@RunningTraceInfo@Diagnostics@Microsoft@@QEAAX_KAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x18011BE54
 * Callers:
 *     ?OnTraceExpiry@AotSlot@Diagnostics@Microsoft@@UEAA_NXZ @ 0x1801157C0 (-OnTraceExpiry@AotSlot@Diagnostics@Microsoft@@UEAA_NXZ.c)
 *     ?OnTraceExpiry@MiniSlot@Diagnostics@Microsoft@@UEAA_NXZ @ 0x180118CD0 (-OnTraceExpiry@MiniSlot@Diagnostics@Microsoft@@UEAA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x18011CEFC (-SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@UCacheTraceInfo@Di.c)
 */

void __fastcall Microsoft::Diagnostics::RunningTraceInfo::ExtendExpiration(_FILETIME *this, __int64 a2, __int64 *a3)
{
  const GUID *v6; // r9
  _FILETIME v7; // rcx
  const struct _TlgProvider_t *v8; // rcx
  const GUID *v9; // r8
  __int64 v10; // r10
  int v11; // eax
  const GUID *v12; // [rsp+30h] [rbp-49h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+38h] [rbp-41h] BYREF
  char pData[32]; // [rsp+40h] [rbp-39h] BYREF
  __int64 v15; // [rsp+60h] [rbp-19h]
  int v16; // [rsp+68h] [rbp-11h]
  int v17; // [rsp+6Ch] [rbp-Dh]
  const GUID **v18; // [rsp+70h] [rbp-9h]
  int v19; // [rsp+78h] [rbp-1h]
  int v20; // [rsp+7Ch] [rbp+3h]
  _FILETIME *v21; // [rsp+80h] [rbp+7h]
  int v22; // [rsp+88h] [rbp+Fh]
  int v23; // [rsp+8Ch] [rbp+13h]
  __int64 v24; // [rsp+90h] [rbp+17h]
  int v25; // [rsp+98h] [rbp+1Fh]
  int v26; // [rsp+9Ch] [rbp+23h]
  __int64 v27; // [rsp+A0h] [rbp+27h]
  int v28; // [rsp+A8h] [rbp+2Fh]
  int v29; // [rsp+ACh] [rbp+33h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v6 = 0LL;
  v7 = SystemTimeAsFileTime;
  v12 = 0LL;
  this[3] = SystemTimeAsFileTime;
  if ( LOBYTE(this[6].dwHighDateTime) )
  {
    v6 = (const GUID *)(*(_QWORD *)&v7 + a2);
    v12 = (const GUID *)(*(_QWORD *)&v7 + a2);
  }
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x40uLL) )
  {
    v17 = 0;
    v20 = 0;
    v23 = 0;
    v26 = 0;
    v18 = &v12;
    v21 = this + 5;
    v24 = *a3;
    v29 = 0;
    v27 = v24 + 40;
    v15 = v10;
    v16 = 8;
    v19 = 8;
    v22 = 8;
    v25 = 16;
    v28 = 8;
    TlgWrite(v8, &unk_1801E94D9, v9, v6, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
    v6 = v12;
  }
  this[5] = (_FILETIME)v6;
  v11 = Microsoft::Diagnostics::RunningTraceInfo::SaveToRegistry((Microsoft::Diagnostics::RunningTraceInfo *)this);
  if ( v11 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      165LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v11);
}
