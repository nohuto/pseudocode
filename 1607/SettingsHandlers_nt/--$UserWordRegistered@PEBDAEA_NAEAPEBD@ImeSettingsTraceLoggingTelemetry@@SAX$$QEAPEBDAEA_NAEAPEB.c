/*
 * XREFs of ??$UserWordRegistered@PEBDAEA_NAEAPEBD@ImeSettingsTraceLoggingTelemetry@@SAX$$QEAPEBDAEA_NAEAPEBD@Z @ 0x18010EF7C
 * Callers:
 *     ?RegisterUserWord@CIMECommonLogic@@QEAAXAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@0I@Z @ 0x1801151C0 (-RegisterUserWord@CIMECommonLogic@@QEAAXAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _TlgCreateSz @ 0x18005D6D8 (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x18005D748 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18005D770 (_TlgWrite.c)
 *     ?Instance@ImeSettingsTraceLogging@@KAPEAV1@XZ @ 0x180114B84 (-Instance@ImeSettingsTraceLogging@@KAPEAV1@XZ.c)
 */

char __fastcall ImeSettingsTraceLoggingTelemetry::UserWordRegistered<char const *,bool &,char const * &>(
        LPCSTR *a1,
        __int64 a2,
        const CHAR **a3)
{
  struct ImeSettingsTraceLogging *v6; // rax
  const CHAR *v7; // rdx
  TraceLoggingHProvider v8; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v11[16]; // [rsp+50h] [rbp-48h] BYREF
  __int64 v12; // [rsp+60h] [rbp-38h]
  int v13; // [rsp+68h] [rbp-30h]
  int v14; // [rsp+6Ch] [rbp-2Ch]
  _BYTE v15[16]; // [rsp+70h] [rbp-28h] BYREF

  v6 = ImeSettingsTraceLogging::Instance();
  if ( **((_DWORD **)v6 + 1) > 5u )
  {
    LOBYTE(v6) = TlgKeywordOn(*((TraceLoggingHProvider *)v6 + 1), 0x400000000000uLL);
    if ( (_BYTE)v6 )
    {
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v11, *a1);
      v14 = 0;
      v7 = *a3;
      v12 = a2;
      v13 = 1;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v15, v7);
      LOBYTE(v6) = TlgWrite(v8, &unk_180375FDB, 0LL, 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v6;
}
