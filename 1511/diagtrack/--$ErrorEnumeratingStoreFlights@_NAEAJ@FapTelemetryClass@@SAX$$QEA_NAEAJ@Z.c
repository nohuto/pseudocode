/*
 * XREFs of ??$ErrorEnumeratingStoreFlights@_NAEAJ@FapTelemetryClass@@SAX$$QEA_NAEAJ@Z @ 0x180101B90
 * Callers:
 *     ?RuntimeClassInitialize@CFlightsInfo@@QEAAJXZ @ 0x1800049C8 (-RuntimeClassInitialize@CFlightsInfo@@QEAAJXZ.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?Instance@FapTelemetryProvider@@KAPEAV1@XZ @ 0x180005C74 (-Instance@FapTelemetryProvider@@KAPEAV1@XZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     atexit @ 0x180089EE0 (atexit.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 */

BOOLEAN __fastcall FapTelemetryClass::ErrorEnumeratingStoreFlights<bool,long &>(__int64 a1, __int64 a2)
{
  BOOLEAN result; // al
  const struct _TlgProvider_t *v5; // rcx
  const struct _TlgProvider_t *v6; // rcx
  BOOL fPending; // [rsp+38h] [rbp-9h] BYREF
  LPVOID Context; // [rsp+40h] [rbp-1h] BYREF
  _BYTE pData[32]; // [rsp+48h] [rbp+7h] BYREF
  __int64 v10; // [rsp+68h] [rbp+27h]
  int v11; // [rsp+70h] [rbp+2Fh]
  int v12; // [rsp+74h] [rbp+33h]
  __int64 v13; // [rsp+78h] [rbp+37h]
  int v14; // [rsp+80h] [rbp+3Fh]
  int v15; // [rsp+84h] [rbp+43h]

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
  v5 = (const struct _TlgProvider_t *)*((_QWORD *)Context + 1);
  if ( *(_DWORD *)v5 > 5u )
  {
    result = TlgKeywordOn(v5, 0x200000000000uLL);
    if ( result )
    {
      v12 = 0;
      v15 = 0;
      v14 = 4;
      v10 = a1;
      v11 = 1;
      v13 = a2;
      return TlgWrite(v6, &unk_18012D806, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return result;
}
