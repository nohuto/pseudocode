/*
 * XREFs of ?LogClose@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXW4IMMERSIVE_OPENWITH_FLAGS@@KKK_NPEBG22@Z @ 0x1802956C8
 * Callers:
 *     ?_OnClose@CImmersiveOpenWithUI@@AEAAXW4OPENWITH_CLOSE_REASON@1@W4OPENWITH_MSFT_FEATURED_ACTION@1@PEAUIAssocHandler@@@Z @ 0x18029AE44 (-_OnClose@CImmersiveOpenWithUI@@AEAAXW4OPENWITH_CLOSE_REASON@1@W4OPENWITH_MSFT_FEATURED_ACTION@1.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18004E350 (_TlgKeywordOn.c)
 *     _TlgCreateWsz @ 0x18004E728 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z @ 0x18029BA70 (-get@-$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z.c)
 */

void __fastcall OpenWithTelemetry::OpenWithDialogActivity::LogClose(
        OpenWithTelemetry::OpenWithDialogActivity *this,
        IMMERSIVE_OPENWITH_FLAGS openwithFlags,
        unsigned int openwithLayout,
        unsigned int openwithCloseReason,
        unsigned int openwithMSFTFeaturedAction,
        bool makeDefault,
        wchar_t *packageFullName,
        wchar_t *appUserModelID,
        wchar_t *callingAppId)
{
  OpenWithLogging *v13; // rax
  const _TlgProvider_t *v14; // r10
  int v15; // [rsp+38h] [rbp-C1h] BYREF
  IMMERSIVE_OPENWITH_FLAGS v16; // [rsp+3Ch] [rbp-BDh] BYREF
  unsigned int v17; // [rsp+40h] [rbp-B9h] BYREF
  unsigned int v18; // [rsp+44h] [rbp-B5h] BYREF
  unsigned int v19; // [rsp+48h] [rbp-B1h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[10]; // [rsp+50h] [rbp-A9h] BYREF

  v13 = wil::details::static_lazy<OpenWithLogging>::get(
          (wil::details::static_lazy<OpenWithLogging> *)this,
          lambda_3985698d72c080382b38ab1d00b66293_::_lambda_invoker_cdecl_);
  if ( v13->m_providerHandle->LevelPlus1 > 5 )
  {
    if ( TlgKeywordOn(v13->m_providerHandle, 0x400000000000uLL) )
    {
      v16 = openwithFlags;
      *(_QWORD *)&_TlgData[2].Size = &v16;
      _TlgData[3].Ptr = 4LL;
      *(_QWORD *)&_TlgData[3].Size = &v17;
      v17 = openwithLayout;
      *(_QWORD *)&_TlgData[4].Size = &v18;
      v19 = openwithMSFTFeaturedAction;
      *(_QWORD *)&_TlgData[5].Size = &v19;
      LOBYTE(v15) = makeDefault;
      *(_QWORD *)&_TlgData[6].Size = &v15;
      _TlgData[4].Ptr = 4LL;
      v18 = openwithCloseReason;
      _TlgData[5].Ptr = 4LL;
      _TlgData[6].Ptr = 4LL;
      _TlgData[7].Ptr = 1LL;
      TlgCreateWsz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[7].Size, packageFullName);
      TlgCreateWsz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[8].Size, appUserModelID);
      TlgCreateWsz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[9].Size, callingAppId);
      TlgWrite(
        v14,
        (char *)&`OpenWithTelemetry::OpenWithDialogActivity::LogClose'::`6'::_TlgEvent._TlgChannel,
        &this->m_pActivityData->m_Id,
        0LL,
        0xAu,
        (_EVENT_DATA_DESCRIPTOR *)&_TlgData[0].Size);
    }
  }
}
