/*
 * XREFs of ?ReportFailure_@CCriticalFailureTelemetry@@QEBAXJPEBGIPEA_K1_N@Z @ 0x1804A88D4
 * Callers:
 *     ??$ReportFailure@AEAJAEAPEBGAEAIAEAPEA_KAEAPEA_KAEB_N@CCriticalFailureTelemetry@@SAXAEAJAEAPEBGAEAIAEAPEA_K3AEB_N@Z @ 0x1804A8654 (--$ReportFailure@AEAJAEAPEBGAEAIAEAPEA_KAEAPEA_KAEB_N@CCriticalFailureTelemetry@@SAXAEAJAEAPEBGA.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18004E350 (_TlgKeywordOn.c)
 *     _TlgCreateWsz @ 0x18004E728 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VCCriticalFailureLogging@@@details@wil@@QEAAPEAVCCriticalFailureLogging@@P6AXXZ@Z @ 0x1804A8DFC (-get@-$static_lazy@VCCriticalFailureLogging@@@details@wil@@QEAAPEAVCCriticalFailureLogging@@P6AX.c)
 */

void __fastcall CCriticalFailureTelemetry::ReportFailure_(
        CCriticalFailureTelemetry *this,
        HRESULT hr,
        const wchar_t *pszSourceFile,
        unsigned int iSourceLine,
        unsigned __int64 *pArg1,
        unsigned __int64 *pArg2,
        bool fRepeatFailure)
{
  CCriticalFailureLogging *v8; // rax
  const _TlgProvider_t *v9; // r10
  unsigned int v10; // r11d
  __int64 v11; // [rsp+38h] [rbp-71h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[8]; // [rsp+40h] [rbp-69h] BYREF
  int v13; // [rsp+C0h] [rbp+17h]
  int v14; // [rsp+C4h] [rbp+1Bh]
  HRESULT v15; // [rsp+100h] [rbp+57h] BYREF
  unsigned int v16; // [rsp+110h] [rbp+67h] BYREF

  v16 = iSourceLine;
  v15 = hr;
  v8 = wil::details::static_lazy<CCriticalFailureLogging>::get(
         (wil::details::static_lazy<CCriticalFailureLogging> *)this,
         lambda_67a4077a10b7c017ab26ed22531248f2_::_lambda_invoker_cdecl_);
  if ( v8->m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v8->m_providerHandle, 0x200000000000uLL) )
  {
    *(_QWORD *)&_TlgData[2].Size = &v15;
    _TlgData[3].Ptr = 4LL;
    TlgCreateWsz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[3].Size, pszSourceFile);
    *(_QWORD *)&_TlgData[4].Size = &v16;
    _TlgData[5].Ptr = v10;
    if ( pArg1 )
      v11 = *pArg1;
    else
      v11 = 0LL;
    *(_QWORD *)&_TlgData[5].Size = &v11;
    _TlgData[6].Ptr = 8LL;
    if ( pArg2 )
      _TlgData[0].Ptr = *pArg2;
    else
      _TlgData[0].Ptr = 0LL;
    v14 = 0;
    *(_QWORD *)&_TlgData[6].Size = _TlgData;
    *(_QWORD *)&_TlgData[7].Size = &fRepeatFailure;
    _TlgData[7].Ptr = 8LL;
    v13 = 1;
    TlgWrite(
      v9,
      (char *)&`CCriticalFailureTelemetry::ReportFailure_'::`4'::_TlgEvent._TlgChannel,
      0LL,
      0LL,
      8u,
      (_EVENT_DATA_DESCRIPTOR *)&_TlgData[0].Size);
  }
}
