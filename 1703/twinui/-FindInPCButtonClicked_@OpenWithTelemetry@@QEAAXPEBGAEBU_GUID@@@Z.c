/*
 * XREFs of ?FindInPCButtonClicked_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z @ 0x18029446C
 * Callers:
 *     ??$FindInPCButtonClicked@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBU_GUID@@@OpenWithTelemetry@@SAXAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBU_GUID@@@Z @ 0x1802925C4 (--$FindInPCButtonClicked@AEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Win.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18004E350 (_TlgKeywordOn.c)
 *     _TlgCreateSz @ 0x18004E4BC (_TlgCreateSz.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     ?_GeneratePageContextStrings@OpenWithTelemetry@@IEAA_NPEBGAEBU_GUID@@PEAD_K2H@Z @ 0x180299C30 (-_GeneratePageContextStrings@OpenWithTelemetry@@IEAA_NPEBGAEBU_GUID@@PEAD_K2H@Z.c)
 *     ?get@?$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z @ 0x18029BA70 (-get@-$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z.c)
 */

void __fastcall OpenWithTelemetry::FindInPCButtonClicked_(
        OpenWithTelemetry *this,
        const wchar_t *identifier,
        const _GUID *activityId)
{
  OpenWithTelemetry *v5; // rcx
  wil::details::static_lazy<OpenWithLogging> *v6; // rcx
  OpenWithLogging *v7; // rax
  const _TlgProvider_t *v8; // r10
  unsigned __int64 cData; // [rsp+20h] [rbp-E0h]
  int v10; // [rsp+30h] [rbp-D0h]
  int v11; // [rsp+40h] [rbp-C0h] BYREF
  int v12; // [rsp+44h] [rbp-BCh] BYREF
  int v13; // [rsp+48h] [rbp-B8h] BYREF
  int v14; // [rsp+4Ch] [rbp-B4h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[15]; // [rsp+50h] [rbp-B0h] BYREF
  char activityIdString[48]; // [rsp+150h] [rbp+50h] BYREF
  char identifierURI[272]; // [rsp+180h] [rbp+80h] BYREF

  memset_0(identifierURI, 0, 0x104uLL);
  memset_0(activityIdString, 0, 0x27uLL);
  if ( OpenWithTelemetry::_GeneratePageContextStrings(
         v5,
         identifier,
         activityId,
         identifierURI,
         cData,
         activityIdString,
         v10) )
  {
    v7 = wil::details::static_lazy<OpenWithLogging>::get(
           v6,
           lambda_3985698d72c080382b38ab1d00b66293_::_lambda_invoker_cdecl_);
    if ( v7->m_providerHandle->LevelPlus1 > 5 )
    {
      if ( TlgKeywordOn(v7->m_providerHandle, 0x400000000000uLL) )
      {
        TlgCreateSz(&_TlgData[2], "OpenWithDialog");
        TlgCreateSz(&_TlgData[3], identifierURI);
        *(_QWORD *)&_TlgData[4].Size = 1LL;
        _TlgData[4].Ptr = (unsigned __int64)byte_18056D013;
        _TlgData[8].Ptr = (unsigned __int64)&v11;
        _TlgData[5].Ptr = (unsigned __int64)byte_18056D013;
        *(_QWORD *)&_TlgData[5].Size = 1LL;
        _TlgData[6].Ptr = (unsigned __int64)byte_18056D013;
        *(_QWORD *)&_TlgData[6].Size = 1LL;
        _TlgData[7].Ptr = (unsigned __int64)byte_18056D013;
        *(_QWORD *)&_TlgData[7].Size = 1LL;
        v11 = 0;
        *(_QWORD *)&_TlgData[8].Size = 4LL;
        TlgCreateSz(&_TlgData[9], activityIdString);
        _TlgData[10].Ptr = (unsigned __int64)byte_18056D013;
        _TlgData[11].Ptr = (unsigned __int64)&v12;
        v14 = 0;
        _TlgData[12].Ptr = (unsigned __int64)&v13;
        _TlgData[13].Ptr = (unsigned __int64)&v14;
        *(_QWORD *)&_TlgData[10].Size = 1LL;
        v12 = 0;
        *(_QWORD *)&_TlgData[11].Size = 4LL;
        v13 = 0;
        *(_QWORD *)&_TlgData[12].Size = 4LL;
        *(_QWORD *)&_TlgData[13].Size = 4LL;
        _TlgData[14].Ptr = (unsigned __int64)byte_18056D013;
        *(_QWORD *)&_TlgData[14].Size = 1LL;
        TlgWrite(
          v8,
          (char *)&`OpenWithTelemetry::FindInPCButtonClicked_'::`7'::_TlgEvent._TlgChannel,
          0LL,
          0LL,
          0xFu,
          _TlgData);
      }
    }
  }
}
