/*
 * XREFs of ??$CortanaDidntOpenInSpecifiedTime@KI@StartWindowTelemetry@@SAX$$QEAK$$QEAI@Z @ 0x1803FD80C
 * Callers:
 *     _lambda_30161e6857b426b23d30cf77f1b4c3f4_::_lambda_invoker_cdecl_ @ 0x1803FD610 (_lambda_30161e6857b426b23d30cf77f1b4c3f4_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?Instance@CommonStartTelemetryLogging@@KAPEAV1@XZ @ 0x180128B78 (-Instance@CommonStartTelemetryLogging@@KAPEAV1@XZ.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

char __fastcall StartWindowTelemetry::CortanaDidntOpenInSpecifiedTime<unsigned long,unsigned int>(
        __int64 a1,
        __int64 a2)
{
  struct CommonStartTelemetryLogging *v4; // rax
  const struct _TlgProvider_t *v5; // rcx
  const struct _TlgProvider_t *v6; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v9; // [rsp+50h] [rbp-38h]
  int v10; // [rsp+58h] [rbp-30h]
  int v11; // [rsp+5Ch] [rbp-2Ch]
  __int64 v12; // [rsp+60h] [rbp-28h]
  int v13; // [rsp+68h] [rbp-20h]
  int v14; // [rsp+6Ch] [rbp-1Ch]

  v4 = CommonStartTelemetryLogging::Instance();
  v5 = (const struct _TlgProvider_t *)*((_QWORD *)v4 + 1);
  if ( *(_DWORD *)v5 > 5u )
  {
    LOBYTE(v4) = TlgKeywordOn(v5, 0x400000000000uLL);
    if ( (_BYTE)v4 )
    {
      v11 = 0;
      v14 = 0;
      v10 = 4;
      v13 = 4;
      v9 = a1;
      v12 = a2;
      LOBYTE(v4) = TlgWrite(v6, &unk_180690238, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v4;
}
