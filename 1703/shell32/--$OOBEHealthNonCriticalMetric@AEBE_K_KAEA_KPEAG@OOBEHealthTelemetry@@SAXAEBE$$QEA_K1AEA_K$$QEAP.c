/*
 * XREFs of ??$OOBEHealthNonCriticalMetric@AEBE_K_KAEA_KPEAG@OOBEHealthTelemetry@@SAXAEBE$$QEA_K1AEA_K$$QEAPEAG@Z @ 0x18044D668
 * Callers:
 *     ?Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ @ 0x18044E114 (-Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1800385A4 (_TlgKeywordOn.c)
 *     _TlgCreateWsz @ 0x18004DC6C (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180093CA0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VOOBEHealthLogging@@@details@wil@@QEAAPEAVOOBEHealthLogging@@P6AXXZ@Z @ 0x18044F20C (-get@-$static_lazy@VOOBEHealthLogging@@@details@wil@@QEAAPEAVOOBEHealthLogging@@P6AXXZ@Z.c)
 */

char __fastcall OOBEHealthTelemetry::OOBEHealthNonCriticalMetric<unsigned char const &,unsigned __int64,unsigned __int64,unsigned __int64 &,unsigned short *>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        const WCHAR **a5)
{
  __int64 v8; // rax
  const WCHAR *v9; // rdx
  TraceLoggingHProvider v10; // r10
  _BYTE pData[32]; // [rsp+38h] [rbp-31h] BYREF
  void *v13; // [rsp+58h] [rbp-11h]
  __int64 v14; // [rsp+60h] [rbp-9h]
  __int64 v15; // [rsp+68h] [rbp-1h]
  __int64 v16; // [rsp+70h] [rbp+7h]
  __int64 v17; // [rsp+78h] [rbp+Fh]
  __int64 v18; // [rsp+80h] [rbp+17h]
  __int64 v19; // [rsp+88h] [rbp+1Fh]
  __int64 v20; // [rsp+90h] [rbp+27h]
  _BYTE v21[16]; // [rsp+98h] [rbp+2Fh] BYREF

  v8 = wil::details::static_lazy<OOBEHealthLogging>::get(
         a1,
         lambda_08f1c82b29815a719613edbe5441fd5f_::_lambda_invoker_cdecl_);
  if ( **(_DWORD **)(v8 + 8) > 5u )
  {
    LOBYTE(v8) = TlgKeywordOn(*(TraceLoggingHProvider *)(v8 + 8), 0x200000000000uLL);
    if ( (_BYTE)v8 )
    {
      v9 = *a5;
      v13 = &unk_180591AAC;
      v14 = 1LL;
      v15 = a2;
      v16 = 8LL;
      v17 = a3;
      v18 = 8LL;
      v19 = a4;
      v20 = 8LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v21, v9);
      LOBYTE(v8) = TlgWrite(v10, &unk_1805696CD, 0LL, 0LL, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return v8;
}
