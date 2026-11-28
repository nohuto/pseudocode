/*
 * XREFs of ?StartActivity@ActivityFaNotifyFlightStateChange@FapTelemetryClass@@QEAAX_NW4FLIGHT_TYPE@@_KW4FLIGHT_STATE@@PEBG@Z @ 0x180100548
 * Callers:
 *     ??$?0_NAEBW4FLIGHT_TYPE@@AEB_KAEBW4FLIGHT_STATE@@AEAPEBG@ActivityFaNotifyFlightStateChange@FapTelemetryClass@@AEAA@U?$integral_constant@D$0A@@wistd@@$$QEA_NAEBW4FLIGHT_TYPE@@AEB_KAEBW4FLIGHT_STATE@@AEAPEBG@Z @ 0x1800FFDD4 (--$-0_NAEBW4FLIGHT_TYPE@@AEB_KAEBW4FLIGHT_STATE@@AEAPEBG@ActivityFaNotifyFlightStateChange@FapTe.c)
 * Callees:
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x180004FEC (-EnsureWatchingCurrentThread@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?zInternalStart@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ @ 0x1800052CC (-zInternalStart@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEBAPEBU_GUID@@XZ @ 0x18008C8A8 (-zInternalRelatedId@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEBAPEBU_GUID@@XZ.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 */

void FapTelemetryClass::ActivityFaNotifyFlightStateChange::StartActivity(__int64 a1, char a2, int a3, ...)
{
  __int64 v5; // rax
  const struct _TlgProvider_t *v6; // rdi
  const GUID *v7; // rax
  __int64 cData; // rdx
  int v9; // [rsp+38h] [rbp-79h] BYREF
  DWORD CurrentThreadId; // [rsp+3Ch] [rbp-75h] BYREF
  int v11; // [rsp+40h] [rbp-71h] BYREF
  __int64 v12; // [rsp+48h] [rbp-69h] BYREF
  _BYTE v13[32]; // [rsp+58h] [rbp-59h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+78h] [rbp-39h]
  int v15; // [rsp+80h] [rbp-31h]
  int v16; // [rsp+84h] [rbp-2Dh]
  char *v17; // [rsp+88h] [rbp-29h]
  int v18; // [rsp+90h] [rbp-21h]
  int v19; // [rsp+94h] [rbp-1Dh]
  int *v20; // [rsp+98h] [rbp-19h]
  int v21; // [rsp+A0h] [rbp-11h]
  int v22; // [rsp+A4h] [rbp-Dh]
  va_list v23; // [rsp+A8h] [rbp-9h]
  int v24; // [rsp+B0h] [rbp-1h]
  int v25; // [rsp+B4h] [rbp+3h]
  int *v26; // [rsp+B8h] [rbp+7h]
  int v27; // [rsp+C0h] [rbp+Fh]
  int v28; // [rsp+C4h] [rbp+13h]
  __int64 *v29; // [rsp+C8h] [rbp+17h]
  int v30; // [rsp+D0h] [rbp+1Fh]
  int v31; // [rsp+D4h] [rbp+23h]
  char v32; // [rsp+110h] [rbp+5Fh] BYREF
  __int64 v33; // [rsp+120h] [rbp+6Fh] BYREF
  va_list va; // [rsp+120h] [rbp+6Fh]
  __int64 v35; // [rsp+128h] [rbp+77h]
  __int64 v36; // [rsp+130h] [rbp+7Fh]
  va_list va1; // [rsp+138h] [rbp+87h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v33 = va_arg(va1, _QWORD);
  v35 = va_arg(va1, _QWORD);
  v36 = va_arg(va1, _QWORD);
  v32 = a2;
  wil::ActivityBase<1,35184372088832,5>::zInternalStart(a1);
  v5 = *(_QWORD *)(a1 + 48);
  v6 = *(const struct _TlgProvider_t **)(v5 + 40);
  if ( *(_DWORD *)v6 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v5 + 40), 0x200000000000uLL) )
  {
    v16 = 0;
    v19 = 0;
    v22 = 0;
    v25 = 0;
    v28 = 0;
    v31 = 0;
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    v17 = &v32;
    v20 = &v11;
    va_copy(v23, va);
    v9 = v35;
    v26 = &v9;
    v12 = v36;
    v29 = &v12;
    v15 = 4;
    v18 = 1;
    v11 = a3;
    v21 = 4;
    v24 = 8;
    v27 = 4;
    v30 = 8;
    v7 = (const GUID *)wil::ActivityBase<1,35184372088832,5>::zInternalRelatedId(a1);
    TlgWrite(v6, &unk_18012CC87, (LPCGUID)(cData + *(_QWORD *)(a1 + 48)), v7, cData, (EVENT_DATA_DESCRIPTOR *)v13);
  }
  wil::ActivityBase<1,35184372088832,5>::EnsureWatchingCurrentThread(a1);
}
