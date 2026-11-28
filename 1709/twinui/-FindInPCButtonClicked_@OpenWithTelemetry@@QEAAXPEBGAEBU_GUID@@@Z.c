/*
 * XREFs of ?FindInPCButtonClicked_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z @ 0x18027A610
 * Callers:
 *     ??$FindInPCButtonClicked@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBU_GUID@@@OpenWithTelemetry@@SAXAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBU_GUID@@@Z @ 0x1802786D0 (--$FindInPCButtonClicked@AEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Win.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18004FD10 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     ?_GeneratePageContextStrings@OpenWithTelemetry@@IEAA_NPEBGAEBU_GUID@@PEAD_K2H@Z @ 0x18027FEF4 (-_GeneratePageContextStrings@OpenWithTelemetry@@IEAA_NPEBGAEBU_GUID@@PEAD_K2H@Z.c)
 *     ?get@?$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z @ 0x1802820E8 (-get@-$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z.c)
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
  __int64 v9; // rcx
  __int64 v10; // rax
  unsigned __int64 cData; // [rsp+20h] [rbp-E0h]
  int v12; // [rsp+30h] [rbp-D0h]
  int v13; // [rsp+40h] [rbp-C0h] BYREF
  int v14; // [rsp+44h] [rbp-BCh] BYREF
  int v15; // [rsp+48h] [rbp-B8h] BYREF
  int v16; // [rsp+4Ch] [rbp-B4h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[15]; // [rsp+50h] [rbp-B0h] BYREF
  char activityIdString[48]; // [rsp+140h] [rbp+40h] BYREF
  char identifierURI[272]; // [rsp+170h] [rbp+70h] BYREF

  memset_0(identifierURI, 0, 0x104uLL);
  memset_0(activityIdString, 0, 0x27uLL);
  if ( OpenWithTelemetry::_GeneratePageContextStrings(
         v5,
         identifier,
         activityId,
         identifierURI,
         cData,
         activityIdString,
         v12) )
  {
    v7 = wil::details::static_lazy<OpenWithLogging>::get(
           v6,
           lambda_3985698d72c080382b38ab1d00b66293_::_lambda_invoker_cdecl_);
    if ( v7->m_providerHandle->LevelPlus1 > 5 )
    {
      if ( TlgKeywordOn(v7->m_providerHandle, 0x400000000000uLL) )
      {
        v9 = -1LL;
        _TlgData[2].Ptr = (unsigned __int64)"OpenWithDialog";
        v10 = -1LL;
        *(_QWORD *)&_TlgData[2].Size = 15LL;
        do
          ++v10;
        while ( identifierURI[v10] );
        _TlgData[3].Reserved = 0;
        _TlgData[3].Size = v10 + 1;
        _TlgData[3].Ptr = (unsigned __int64)identifierURI;
        _TlgData[8].Ptr = (unsigned __int64)&v13;
        _TlgData[4].Ptr = (unsigned __int64)&byte_18052EF03;
        *(_QWORD *)&_TlgData[4].Size = 1LL;
        _TlgData[5].Ptr = (unsigned __int64)&byte_18052EF03;
        *(_QWORD *)&_TlgData[5].Size = 1LL;
        _TlgData[6].Ptr = (unsigned __int64)&byte_18052EF03;
        *(_QWORD *)&_TlgData[6].Size = 1LL;
        _TlgData[7].Ptr = (unsigned __int64)&byte_18052EF03;
        *(_QWORD *)&_TlgData[7].Size = 1LL;
        v13 = 0;
        *(_QWORD *)&_TlgData[8].Size = 4LL;
        do
          ++v9;
        while ( activityIdString[v9] );
        _TlgData[9].Reserved = 0;
        _TlgData[9].Ptr = (unsigned __int64)activityIdString;
        v16 = 0;
        _TlgData[9].Size = v9 + 1;
        _TlgData[11].Ptr = (unsigned __int64)&v14;
        _TlgData[12].Ptr = (unsigned __int64)&v15;
        _TlgData[13].Ptr = (unsigned __int64)&v16;
        _TlgData[10].Ptr = (unsigned __int64)&byte_18052EF03;
        *(_QWORD *)&_TlgData[10].Size = 1LL;
        v14 = 0;
        *(_QWORD *)&_TlgData[11].Size = 4LL;
        v15 = 0;
        *(_QWORD *)&_TlgData[12].Size = 4LL;
        *(_QWORD *)&_TlgData[13].Size = 4LL;
        _TlgData[14].Ptr = (unsigned __int64)&byte_18052EF03;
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
