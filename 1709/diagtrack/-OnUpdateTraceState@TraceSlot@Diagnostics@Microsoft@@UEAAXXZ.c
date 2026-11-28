/*
 * XREFs of ?OnUpdateTraceState@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x18010C8D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?UpdateTraceState@Tracer@Diagnostics@Microsoft@@QEAAJXZ @ 0x180110F88 (-UpdateTraceState@Tracer@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

void __fastcall Microsoft::Diagnostics::TraceSlot::OnUpdateTraceState(Microsoft::Diagnostics::TraceSlot *this)
{
  char *v2; // rdx
  LPCGUID v3; // r8
  LPCGUID v4; // r9
  __int64 v5; // rax
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v7[16]; // [rsp+50h] [rbp-28h] BYREF

  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x48uLL) )
  {
    v2 = &Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames[32 * *((unsigned int *)this + 138)];
    if ( *((_QWORD *)v2 + 3) >= 8uLL )
      v2 = *(char **)v2;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v7, (LPCWSTR)v2);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E7ED0, v3, v4, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v5 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v5 )
    v5 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
  if ( v5 )
  {
    if ( !*((_BYTE *)this + 61) )
      Microsoft::Diagnostics::Tracer::UpdateTraceState((Microsoft::Diagnostics::TraceSlot *)((char *)this + 328));
  }
}
