/*
 * XREFs of ?LogSchemaTraceEvent@ETWConsumer@Diagnostics@Microsoft@@CAXAEAVITriggerInst@23@@Z @ 0x18000F920
 * Callers:
 *     ?LogEventSchemaSynthetic@ETWConsumer@Diagnostics@Microsoft@@SAXW4SigGenLevel@23@AEAVETWTriggerInst@23@AEAUCEventInformation@TdhTools@Performance@@AEAV?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@AEAV?$unique_ptr@VEventSignatureBuilder@Diagnostics@Microsoft@@U?$default_delete@VEventSignatureBuilder@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18000F3B0 (-LogEventSchemaSynthetic@ETWConsumer@Diagnostics@Microsoft@@SAXW4SigGenLevel@23@AEAVETWTriggerIn.c)
 *     ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUAgentTelemetryEventMessage@23@AEAVJsonBuilder@@@Z @ 0x180121204 (-AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUAgentTelemetryEventMessage@23@AE.c)
 * Callees:
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x180004A20 (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _TlgCreateSz @ 0x1800349C8 (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD_K@Z @ 0x18003EDBC (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD_K@Z.c)
 *     ?Grow@?$PodVector@D@JsonInternal@@AEAAXI@Z @ 0x180158494 (-Grow@-$PodVector@D@JsonInternal@@AEAAXI@Z.c)
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@Z @ 0x180158664 (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180159264 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ETWConsumer::LogSchemaTraceEvent(
        struct Microsoft::Diagnostics::ITriggerInst *a1)
{
  const CHAR *v2; // rdx
  LPCGUID v3; // r8
  LPCGUID v4; // r9
  __int128 v5; // [rsp+38h] [rbp-59h] BYREF
  void **v6; // [rsp+48h] [rbp-49h] BYREF
  void *lpMem; // [rsp+50h] [rbp-41h] BYREF
  int v8; // [rsp+58h] [rbp-39h]
  int v9; // [rsp+5Ch] [rbp-35h]
  char v10; // [rsp+60h] [rbp-31h]
  __int128 v11; // [rsp+68h] [rbp-29h]
  int v12; // [rsp+78h] [rbp-19h]
  char v13; // [rsp+80h] [rbp-11h]
  __int64 v14; // [rsp+88h] [rbp-9h]
  LPCSTR psz[4]; // [rsp+90h] [rbp-1h] BYREF
  _BYTE v16[32]; // [rsp+B0h] [rbp+1Fh] BYREF
  _BYTE v17[16]; // [rsp+D0h] [rbp+3Fh] BYREF

  v14 = -2LL;
  *(_QWORD *)&v5 = "\r\n";
  *((_QWORD *)&v5 + 1) = 2LL;
  v6 = &JsonRenderer::`vftable';
  lpMem = 0LL;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v11 = v5;
  v12 = 2;
  v13 = 0;
  JsonInternal::PodVector<char>::Grow(&lpMem, 2048LL);
  JsonRenderer::Render(&v6, &v5, (char *)a1 + 8);
  std::string::string(psz, v5, *((_QWORD *)&v5 + 1));
  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400200000uLL) )
  {
    v2 = (const CHAR *)psz;
    if ( psz[3] >= (LPCSTR)0x10 )
      v2 = psz[0];
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v17, v2);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E955E, v3, v4, 3u, (EVENT_DATA_DESCRIPTOR *)v16);
  }
  std::string::~string((__int64)psz);
  JsonInternal::PodVectorBase::Deallocate(lpMem);
}
