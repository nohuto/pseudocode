/*
 * XREFs of ?ViewPositionAdjusted@ShellTrackedWindowPosChanged@TabletModeTraceLogging@@QEAAXPEAUIApplicationView@@AEBUtagRECT@@1@Z @ 0x18045DCD0
 * Callers:
 *     ?ViewRestored@TabletModePositioner@@AEAAXPEAUIApplicationView@@VShellTrackedWindowPosChanged@TabletModeTraceLogging@@@Z @ 0x18045E030 (-ViewRestored@TabletModePositioner@@AEAAXPEAUIApplicationView@@VShellTrackedWindowPosChanged@Tab.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18004E350 (_TlgKeywordOn.c)
 *     _TlgCreateWsz @ 0x18004E728 (_TlgCreateWsz.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x1800927F0 (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?GetViewName@ApplicationViewTraceLoggingHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z @ 0x1804EA4E4 (-GetViewName@ApplicationViewTraceLoggingHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z.c)
 */

void __fastcall TabletModeTraceLogging::ShellTrackedWindowPosChanged::ViewPositionAdjusted(
        TabletModeTraceLogging::ShellTrackedWindowPosChanged *this,
        IApplicationView *view,
        const tagRECT *layoutRect,
        const tagRECT *frameRect)
{
  wil::details::static_lazy<WindowManagementLogging> *v8; // rcx
  WindowManagementLogging *v9; // rax
  wchar_t *pszStringData; // rdx
  const _TlgProvider_t *v11; // r10
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > viewName; // [rsp+30h] [rbp-D0h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[11]; // [rsp+50h] [rbp-B0h] BYREF

  memset(&viewName, 0, sizeof(viewName));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&viewName);
  viewName._cchStringData = -1LL;
  viewName._cchStringDataCapacity = -1LL;
  ApplicationViewTraceLoggingHelpers::GetViewName(view, &viewName._pszStringData);
  v9 = wil::details::static_lazy<WindowManagementLogging>::get(
         v8,
         (void (__fastcall *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
  if ( v9->m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v9->m_providerHandle, 0x400000000000uLL) )
  {
    pszStringData = (wchar_t *)pszStatus;
    if ( viewName._pszStringData )
      pszStringData = viewName._pszStringData;
    TlgCreateWsz(&_TlgData[2], pszStringData);
    _TlgData[3].Reserved = 0;
    _TlgData[4].Reserved = 0;
    _TlgData[5].Reserved = 0;
    _TlgData[6].Reserved = 0;
    _TlgData[7].Reserved = 0;
    _TlgData[8].Reserved = 0;
    _TlgData[9].Reserved = 0;
    _TlgData[10].Reserved = 0;
    _TlgData[4].Ptr = (unsigned __int64)&layoutRect->top;
    _TlgData[5].Ptr = (unsigned __int64)&layoutRect->right;
    _TlgData[6].Ptr = (unsigned __int64)&layoutRect->bottom;
    _TlgData[8].Ptr = (unsigned __int64)&frameRect->top;
    _TlgData[9].Ptr = (unsigned __int64)&frameRect->right;
    _TlgData[10].Ptr = (unsigned __int64)&frameRect->bottom;
    _TlgData[3].Ptr = (unsigned __int64)layoutRect;
    _TlgData[3].Size = 4;
    _TlgData[4].Size = 4;
    _TlgData[5].Size = 4;
    _TlgData[6].Size = 4;
    _TlgData[7].Ptr = (unsigned __int64)frameRect;
    _TlgData[7].Size = 4;
    _TlgData[8].Size = 4;
    _TlgData[9].Size = 4;
    _TlgData[10].Size = 4;
    TlgWrite(
      v11,
      (char *)&`TabletModeTraceLogging::ShellTrackedWindowPosChanged::ViewPositionAdjusted'::`6'::_TlgEvent._TlgChannel,
      &this->m_pActivityData->m_Id,
      0LL,
      0xBu,
      _TlgData);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&viewName);
}
