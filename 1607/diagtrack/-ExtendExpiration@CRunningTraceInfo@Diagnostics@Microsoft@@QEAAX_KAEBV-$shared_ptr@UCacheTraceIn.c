/*
 * XREFs of ?ExtendExpiration@CRunningTraceInfo@Diagnostics@Microsoft@@QEAAX_KAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1800F9694
 * Callers:
 *     ?OnTraceExpiry@CAotSlot@Diagnostics@Microsoft@@UEAA_NXZ @ 0x1800F56F0 (-OnTraceExpiry@CAotSlot@Diagnostics@Microsoft@@UEAA_NXZ.c)
 *     ?OnTraceExpiry@CMiniSlot@Diagnostics@Microsoft@@UEAA_NXZ @ 0x1800F77D0 (-OnTraceExpiry@CMiniSlot@Diagnostics@Microsoft@@UEAA_NXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ?SaveToRegistry@CRunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1800F9F1C (-SaveToRegistry@CRunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@UCacheTraceInfo@D.c)
 */

void __fastcall Microsoft::Diagnostics::CRunningTraceInfo::ExtendExpiration(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v6; // rdx
  _FILETIME v7; // rcx
  int v8; // eax
  __int64 v9; // [rsp+30h] [rbp-49h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+38h] [rbp-41h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-39h] BYREF
  __int64 v12; // [rsp+60h] [rbp-19h]
  int v13; // [rsp+68h] [rbp-11h]
  int v14; // [rsp+6Ch] [rbp-Dh]
  __int64 *v15; // [rsp+70h] [rbp-9h]
  int v16; // [rsp+78h] [rbp-1h]
  int v17; // [rsp+7Ch] [rbp+3h]
  __int64 v18; // [rsp+80h] [rbp+7h]
  int v19; // [rsp+88h] [rbp+Fh]
  int v20; // [rsp+8Ch] [rbp+13h]
  __int64 v21; // [rsp+90h] [rbp+17h]
  int v22; // [rsp+98h] [rbp+1Fh]
  int v23; // [rsp+9Ch] [rbp+23h]
  __int64 v24; // [rsp+A0h] [rbp+27h]
  int v25; // [rsp+A8h] [rbp+2Fh]
  int v26; // [rsp+ACh] [rbp+33h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v6 = 0LL;
  v7 = SystemTimeAsFileTime;
  v9 = 0LL;
  *(_FILETIME *)(a1 + 24) = SystemTimeAsFileTime;
  if ( *(_BYTE *)(a1 + 52) )
  {
    v6 = *(_QWORD *)&v7 + a2;
    v9 = *(_QWORD *)&v7 + a2;
  }
  if ( (unsigned int)hProvider > 4
    && (qword_1801CD860 & 0x100002) != 0
    && (qword_1801CD868 & 0x100002) == qword_1801CD868 )
  {
    v14 = 0;
    v17 = 0;
    v20 = 0;
    v23 = 0;
    v15 = &v9;
    v18 = a1 + 40;
    v21 = *a3;
    v26 = 0;
    v24 = v21 + 16;
    v12 = a1 + 24;
    v13 = 8;
    v16 = 8;
    v19 = 8;
    v22 = 16;
    v25 = 8;
    TlgWrite(
      (TraceLoggingHProvider)&hProvider,
      &unk_180171C37,
      (LPCGUID)(a1 + 24),
      (LPCGUID)0x100002,
      7u,
      (EVENT_DATA_DESCRIPTOR *)pData);
    v6 = v9;
  }
  *(_QWORD *)(a1 + 40) = v6;
  v8 = Microsoft::Diagnostics::CRunningTraceInfo::SaveToRegistry(a1, a3);
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xAE,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v8);
}
