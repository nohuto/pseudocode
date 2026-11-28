/*
 * XREFs of ??$ErrorConvertingWStringToFlightId@AEAJ@FapTelemetryClass@@SAXAEAJ@Z @ 0x1801018E4
 * Callers:
 *     ?FapGetStoreFlightsIds@@YAJPEA_KAEAK@Z @ 0x1801020E8 (-FapGetStoreFlightsIds@@YAJPEA_KAEAK@Z.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?Instance@FapTelemetryProvider@@KAPEAV1@XZ @ 0x180005C74 (-Instance@FapTelemetryProvider@@KAPEAV1@XZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     atexit @ 0x180089EE0 (atexit.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 */

BOOLEAN __fastcall FapTelemetryClass::ErrorConvertingWStringToFlightId<long &>(__int64 a1)
{
  BOOLEAN result; // al
  const struct _TlgProvider_t *v3; // rcx
  const struct _TlgProvider_t *v4; // rcx
  BOOL fPending; // [rsp+30h] [rbp-58h] BYREF
  LPVOID Context; // [rsp+38h] [rbp-50h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v8; // [rsp+60h] [rbp-28h]
  int v9; // [rsp+68h] [rbp-20h]
  int v10; // [rsp+6Ch] [rbp-1Ch]

  if ( (`FapTelemetryClass::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `FapTelemetryClass::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`FapTelemetryClass::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`FapTelemetryClass::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    qword_180176A08 = (__int64)&FapTelemetryClass::`vftable';
    Context = &qword_180176A08;
    qword_180176A10 = *((_QWORD *)FapTelemetryProvider::Instance() + 1);
    byte_180176A18 = 0;
    dword_180176A1C = 1;
    (*(void (__fastcall **)(__int64 *))(qword_180176A08 + 8))(&qword_180176A08);
    InitOnceComplete(&`FapTelemetryClass::Instance'::`2'::wrapper, 0, &qword_180176A08);
  }
  result = (unsigned __int8)Context;
  v3 = (const struct _TlgProvider_t *)*((_QWORD *)Context + 1);
  if ( *(_DWORD *)v3 > 5u )
  {
    result = TlgKeywordOn(v3, 0x200000000000uLL);
    if ( result )
    {
      v10 = 0;
      v8 = a1;
      v9 = 4;
      return TlgWrite(v4, &unk_18012D841, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return result;
}
