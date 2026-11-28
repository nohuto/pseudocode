/*
 * XREFs of ??$OemProtocolOverride@AEA_NAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@LongPress@ClickNoteLogTelemetry@@QEAAXAEA_NAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1803CBF38
 * Callers:
 *     ?DoPenLongPressInvocation@ClickNote@@UEAAJXZ @ 0x1803D2B90 (-DoPenLongPressInvocation@ClickNote@@UEAAJXZ.c)
 *     ?Launch@ClickNote@@UEAAJXZ @ 0x1803D3570 (-Launch@ClickNote@@UEAAJXZ.c)
 *     ?TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z @ 0x1803D4B40 (-TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18004E350 (_TlgKeywordOn.c)
 *     _TlgCreateWsz @ 0x18004E728 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VClickNoteLogging@@@details@wil@@QEAAPEAVClickNoteLogging@@P6AXXZ@Z @ 0x1803D52D0 (-get@-$static_lazy@VClickNoteLogging@@@details@wil@@QEAAPEAVClickNoteLogging@@P6AXXZ@Z.c)
 */

void __fastcall ClickNoteLogTelemetry::LongPress::OemProtocolOverride<bool &,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &>(
        ClickNoteLogTelemetry::LongPress *this,
        bool *IsProtocolOemOverridden,
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *Protocol)
{
  ClickNoteLogging *v6; // rax
  wchar_t *pszStringData; // rdx
  const _TlgProvider_t *v8; // r10
  _EVENT_DATA_DESCRIPTOR _TlgData[4]; // [rsp+30h] [rbp-58h] BYREF

  v6 = wil::details::static_lazy<ClickNoteLogging>::get(
         (wil::details::static_lazy<ClickNoteLogging> *)this,
         lambda_88beadff021f35af0d50422f1c3b8308_::_lambda_invoker_cdecl_);
  if ( v6->m_providerHandle->LevelPlus1 > 5 )
  {
    if ( TlgKeywordOn(v6->m_providerHandle, 0x400000000000uLL) )
    {
      _TlgData[2].Reserved = 0;
      pszStringData = Protocol->_pszStringData;
      _TlgData[2].Ptr = (unsigned __int64)IsProtocolOemOverridden;
      _TlgData[2].Size = 1;
      TlgCreateWsz(&_TlgData[3], pszStringData);
      TlgWrite(
        v8,
        (char *)&`ClickNoteLogTelemetry::LongPress::OemProtocolOverride<bool &,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &>'::`6'::_TlgEvent._TlgChannel,
        &this->m_pActivityData->m_Id,
        0LL,
        4u,
        _TlgData);
    }
  }
}
