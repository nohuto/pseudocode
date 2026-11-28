/*
 * XREFs of ??$UpgradeProgId@AEAPEBGAEAPEBG@OOBEUpgradeAppUserAssoc@OpenWithTelemetry@@QEAAXAEAPEBG0@Z @ 0x180372528
 * Callers:
 *     ?IsProgIdFeaturedAppUpgrade@@YA_NPEBGAEAV?$CCoSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@00@Z @ 0x1803733DC (-IsProgIdFeaturedAppUpgrade@@YA_NPEBGAEAV-$CCoSimpleArray@V-$NativeString@V-$CoTaskMemPolicy@G@I.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18004A644 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x1800A1DF0 (_TlgKeywordOn.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x1800AD500 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     _TlgWrite @ 0x1800AEA7C (_TlgWrite.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     atexit @ 0x180104160 (atexit.c)
 */

BOOLEAN __fastcall OpenWithTelemetry::OOBEUpgradeAppUserAssoc::UpgradeProgId<unsigned short const * &,unsigned short const * &>(
        __int64 a1,
        LPCWSTR *a2,
        LPCWSTR *a3)
{
  BOOLEAN result; // al
  TraceLoggingHProvider v7; // r10
  LPVOID Context; // [rsp+30h] [rbp-78h] BYREF
  BOOL fPending; // [rsp+38h] [rbp-70h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-68h] BYREF
  _BYTE v11[16]; // [rsp+60h] [rbp-48h] BYREF
  _BYTE v12[16]; // [rsp+70h] [rbp-38h] BYREF

  InitOnceBeginInitialize(&`OpenWithLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_1805F1490;
    qword_1805F1490[0] = &Shell32Logging::`vftable';
    qword_1805F14A8 = (struct _TlgProvider_t *)&`OpenWithLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(lambda_3985698d72c080382b38ab1d00b66293_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_1805F1490, qword_1805F14A8);
    InitOnceComplete(&`OpenWithLogging::Instance'::`2'::wrapper, 0, qword_1805F1490);
  }
  result = (unsigned __int8)Context;
  if ( **((_DWORD **)Context + 1) > 5u )
  {
    result = TlgKeywordOn(*((TraceLoggingHProvider *)Context + 1), 0x200000000000uLL);
    if ( result )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v11, *a2);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v12, *a3);
      return TlgWrite(
               v7,
               &unk_180566D57,
               (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL),
               0LL,
               4u,
               (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return result;
}
