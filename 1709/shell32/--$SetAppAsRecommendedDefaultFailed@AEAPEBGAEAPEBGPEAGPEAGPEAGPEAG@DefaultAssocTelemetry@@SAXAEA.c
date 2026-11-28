/*
 * XREFs of ??$SetAppAsRecommendedDefaultFailed@AEAPEBGAEAPEBGPEAGPEAGPEAGPEAG@DefaultAssocTelemetry@@SAXAEAPEBG0$$QEAPEAG111@Z @ 0x18010BFAC
 * Callers:
 *     _lambda_bd0822711666c45a506706233dab48c5_::operator() @ 0x18010C38C (_lambda_bd0822711666c45a506706233dab48c5_--operator().c)
 * Callees:
 *     _TlgCreateWsz @ 0x18004A644 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x1800A1DF0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800AEA7C (_TlgWrite.c)
 *     ?Provider@DefaultAssocLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x1800BB7C8 (-Provider@DefaultAssocLogging@@SAQEBU_TlgProvider_t@@XZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

char __fastcall DefaultAssocTelemetry::SetAppAsRecommendedDefaultFailed<unsigned short const * &,unsigned short const * &,unsigned short *,unsigned short *,unsigned short *,unsigned short *>(
        LPCWSTR *a1,
        LPCWSTR *a2,
        LPCWSTR *a3,
        LPCWSTR *a4,
        LPCWSTR *a5,
        LPCWSTR *a6)
{
  const struct _TlgProvider_t *v10; // rax
  TraceLoggingHProvider v11; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-C8h] BYREF
  _BYTE v14[16]; // [rsp+50h] [rbp-A8h] BYREF
  _BYTE v15[16]; // [rsp+60h] [rbp-98h] BYREF
  _BYTE v16[16]; // [rsp+70h] [rbp-88h] BYREF
  _BYTE v17[16]; // [rsp+80h] [rbp-78h] BYREF
  _BYTE v18[16]; // [rsp+90h] [rbp-68h] BYREF
  _BYTE v19[16]; // [rsp+A0h] [rbp-58h] BYREF

  v10 = DefaultAssocLogging::Provider((__int64)a1);
  if ( *(_DWORD *)v10 > 5u )
  {
    LOBYTE(v10) = TlgKeywordOn(v10, 0x400000000000uLL);
    if ( (_BYTE)v10 )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v14, *a1);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v15, *a2);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v16, *a3);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v17, *a4);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v18, *a5);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v19, *a6);
      LOBYTE(v10) = TlgWrite(v11, &unk_180560929, 0LL, 0LL, 8u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v10;
}
