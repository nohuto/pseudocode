/*
 * XREFs of ??$OnNavigateToViewInternal@AEAPEBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AEA_NAEA_NAEA_N@NotesManagerTraceLogging@@SAXAEAPEBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AEA_N11@Z @ 0x1803418CC
 * Callers:
 *     ?_OnNavigateToView@NotesManager@@AEAAJPEBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180362A88 (-_OnNavigateToView@NotesManager@@AEAAJPEBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows.c)
 * Callees:
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     ?get@?$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z @ 0x180093290 (-get@-$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

void __fastcall NotesManagerTraceLogging::OnNavigateToViewInternal<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper const * &,bool &,bool &,bool &>(
        const Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **view,
        bool *focusLastActiveWindowFalseSet,
        bool *switchedToMainWindow,
        bool *sentPostMessageToFocus)
{
  const _TlgProvider_t *m_providerHandle; // rcx
  __int64 v9; // [rsp+38h] [rbp-39h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[6]; // [rsp+40h] [rbp-31h] BYREF
  __int64 v11; // [rsp+A0h] [rbp+2Fh]

  m_providerHandle = wil::details::static_lazy<NotesManagerLogging>::get(
                       (wil::details::static_lazy<NotesManagerLogging> *)view,
                       lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    v9 = (__int64)*view;
    *(_QWORD *)&_TlgData[2].Size = &v9;
    _TlgData[3].Ptr = 8LL;
    *(_QWORD *)&_TlgData[3].Size = focusLastActiveWindowFalseSet;
    _TlgData[4].Ptr = 1LL;
    *(_QWORD *)&_TlgData[4].Size = switchedToMainWindow;
    _TlgData[5].Ptr = 1LL;
    *(_QWORD *)&_TlgData[5].Size = sentPostMessageToFocus;
    v11 = 1LL;
    TlgWrite(
      m_providerHandle,
      (char *)&`NotesManagerTraceLogging::OnNavigateToViewInternal<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper const * &,bool &,bool &,bool &>'::`4'::_TlgEvent._TlgChannel,
      0LL,
      0LL,
      6u,
      (_EVENT_DATA_DESCRIPTOR *)&_TlgData[0].Size);
  }
}
