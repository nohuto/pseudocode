/*
 * XREFs of ??$UserOverride@AEA_NAEAKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Screenshot@ClickNoteLogTelemetry@@QEAAXAEA_NAEAKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180396BA8
 * Callers:
 *     ?DoPenLongPressInvocation@ClickNote@@UEAAJXZ @ 0x18039D530 (-DoPenLongPressInvocation@ClickNote@@UEAAJXZ.c)
 *     ?Launch@ClickNote@@UEAAJXZ @ 0x18039DFC0 (-Launch@ClickNote@@UEAAJXZ.c)
 *     ?TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z @ 0x18039F540 (-TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18004FCD8 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18004FD10 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VClickNoteLogging@@@details@wil@@QEAAPEAVClickNoteLogging@@P6AXXZ@Z @ 0x18039FC20 (-get@-$static_lazy@VClickNoteLogging@@@details@wil@@QEAAPEAVClickNoteLogging@@P6AXXZ@Z.c)
 */

void __fastcall ClickNoteLogTelemetry::Screenshot::UserOverride<bool &,unsigned long &,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &>(
        ClickNoteLogTelemetry::Screenshot *this,
        bool *UserOverridden,
        unsigned int *UserOverrideSetting,
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *UserOverrideValue)
{
  ClickNoteLogging *v8; // rax
  wchar_t *pszStringData; // rdx
  const _TlgProvider_t *v10; // r10
  _EVENT_DATA_DESCRIPTOR _TlgData[5]; // [rsp+30h] [rbp-78h] BYREF

  v8 = wil::details::static_lazy<ClickNoteLogging>::get(
         (wil::details::static_lazy<ClickNoteLogging> *)this,
         lambda_88beadff021f35af0d50422f1c3b8308_::_lambda_invoker_cdecl_);
  if ( v8->m_providerHandle->LevelPlus1 > 5 )
  {
    if ( TlgKeywordOn(v8->m_providerHandle, 0x400000000000uLL) )
    {
      _TlgData[2].Reserved = 0;
      _TlgData[3].Reserved = 0;
      pszStringData = UserOverrideValue->_pszStringData;
      _TlgData[2].Ptr = (unsigned __int64)UserOverridden;
      _TlgData[2].Size = 1;
      _TlgData[3].Ptr = (unsigned __int64)UserOverrideSetting;
      _TlgData[3].Size = 4;
      TlgCreateWsz(&_TlgData[4], pszStringData);
      TlgWrite(
        v10,
        (char *)&`ClickNoteLogTelemetry::LongPress::UserOverride<bool &,unsigned long &,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &>'::`6'::_TlgEvent._TlgChannel,
        &this->m_pActivityData->m_Id,
        0LL,
        5u,
        _TlgData);
    }
  }
}
