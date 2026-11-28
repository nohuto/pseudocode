/*
 * XREFs of ?UnthrottleHighestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180108E08
 * Callers:
 *     ?EnforceBudgetCap@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180107644 (-EnforceBudgetCap@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?OnTraceExpiry@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801083CC (-OnTraceExpiry@TraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?OnTraceStopped@TraceManager@Diagnostics@Microsoft@@QEAAXW4TraceSlotType@23@W4ThrottleOptions@TraceStateOptions@23@W4AutoTraceOptions@623@@Z @ 0x180108524 (-OnTraceStopped@TraceManager@Diagnostics@Microsoft@@QEAAXW4TraceSlotType@23@W4ThrottleOptions@Tr.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?GetTotalBufferBudgetInUse@TraceManager@Diagnostics@Microsoft@@AEBA_KXZ @ 0x180107B34 (-GetTotalBufferBudgetInUse@TraceManager@Diagnostics@Microsoft@@AEBA_KXZ.c)
 *     ?GetTraceBufferSizeBytes@TraceSlot@Diagnostics@Microsoft@@QEBAKXZ @ 0x18010BDD8 (-GetTraceBufferSizeBytes@TraceSlot@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?IsRunningTraceExclusive@TraceSlot@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18010BED8 (-IsRunningTraceExclusive@TraceSlot@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?UnthrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ @ 0x18010D7A0 (-UnthrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

void __fastcall Microsoft::Diagnostics::TraceManager::UnthrottleHighestPriorityTraces(
        Microsoft::Diagnostics::TraceManager *this)
{
  char v1; // r14
  char *v2; // rsi
  unsigned int i; // edi
  __int64 v5; // rbx
  __int64 v6; // rax
  unsigned int TraceBufferSizeBytes; // eax
  LPCGUID v8; // r8
  LPCGUID v9; // r9
  unsigned int v10; // eax
  unsigned __int64 v11; // r9
  int v12; // eax
  unsigned int v13; // [rsp+38h] [rbp-29h] BYREF
  unsigned int v14; // [rsp+3Ch] [rbp-25h] BYREF
  unsigned __int64 v15; // [rsp+40h] [rbp-21h] BYREF
  char pData[32]; // [rsp+48h] [rbp-19h] BYREF
  unsigned int *v17; // [rsp+68h] [rbp+7h]
  int v18; // [rsp+70h] [rbp+Fh]
  int v19; // [rsp+74h] [rbp+13h]
  unsigned int *v20; // [rsp+78h] [rbp+17h]
  int v21; // [rsp+80h] [rbp+1Fh]
  int v22; // [rsp+84h] [rbp+23h]
  unsigned __int64 *v23; // [rsp+88h] [rbp+27h]
  int v24; // [rsp+90h] [rbp+2Fh]
  int v25; // [rsp+94h] [rbp+33h]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v1 = 0;
  v2 = (char *)this + 8;
  for ( i = 0; i < 4; ++i )
  {
    v5 = *(_QWORD *)v2;
    v6 = *(_QWORD *)(*(_QWORD *)v2 + 8LL) - *(_QWORD *)&GUID_NULL.Data1;
    if ( !v6 )
      v6 = *(_QWORD *)(v5 + 16) - *(_QWORD *)GUID_NULL.Data4;
    if ( !v6 || !*(_BYTE *)(v5 + 61) )
      goto LABEL_17;
    v15 = *((_QWORD *)this + 33) - Microsoft::Diagnostics::TraceManager::GetTotalBufferBudgetInUse(this);
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x40uLL) )
    {
      v19 = 0;
      v17 = &v13;
      v13 = i;
      v18 = 4;
      TraceBufferSizeBytes = Microsoft::Diagnostics::TraceSlot::GetTraceBufferSizeBytes((Microsoft::Diagnostics::TraceSlot *)v5);
      v22 = 0;
      v25 = 0;
      v14 = TraceBufferSizeBytes;
      v20 = &v14;
      v23 = &v15;
      v21 = 4;
      v24 = 8;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E744D, v8, v9, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v10 = Microsoft::Diagnostics::TraceSlot::GetTraceBufferSizeBytes((Microsoft::Diagnostics::TraceSlot *)v5);
    if ( v10 > v11 )
      goto LABEL_17;
    if ( !Microsoft::Diagnostics::TraceSlot::IsRunningTraceExclusive((Microsoft::Diagnostics::TraceSlot *)v5)
      || Microsoft::Diagnostics::TraceSlot::IsRunningTraceExclusive((Microsoft::Diagnostics::TraceSlot *)v5) && !v1 )
    {
      v12 = Microsoft::Diagnostics::TraceSlot::UnthrottleSlot((Microsoft::Diagnostics::TraceSlot *)v5);
      if ( v12 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1023LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
          (const char *)(unsigned int)v12);
    }
    if ( Microsoft::Diagnostics::TraceSlot::IsRunningTraceExclusive((Microsoft::Diagnostics::TraceSlot *)v5) )
      break;
    v1 = 1;
LABEL_17:
    v2 += 8;
  }
}
