/*
 * XREFs of ?_OnNavigateToView@NotesManager@@AEAAJPEBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180362A88
 * Callers:
 *     ?Invoke@NotesManager@@EEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x180347850 (-Invoke@NotesManager@@EEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIView.c)
 * Callees:
 *     ??$OnNavigateToViewInternal@AEAPEBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AEA_NAEA_NAEA_N@NotesManagerTraceLogging@@SAXAEAPEBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AEA_N11@Z @ 0x1803418CC (--$OnNavigateToViewInternal@AEAPEBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AEA_N.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_StickyNotesMaximizeFocusFromStartFix@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180349B5C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_StickyNotesMaximizeFocusFromStartFix.c)
 */

__int64 __fastcall NotesManager::_OnNavigateToView(
        NotesManager *this,
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *view,
        unsigned __int64 a3)
{
  WPARAM v3; // rdi
  unsigned int My_val; // eax
  unsigned int v6; // ett
  HWND__ *m_hMainWnd; // rcx
  HWND LastActivePopup; // rax
  HWND__ *v9; // rcx
  HWND__ *v10; // rcx
  bool sentPostMessageToFocus; // [rsp+40h] [rbp+8h] BYREF
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v13; // [rsp+48h] [rbp+10h] BYREF
  bool switchedToMainWindow; // [rsp+50h] [rbp+18h] BYREF
  bool focusLastActiveWindowFalseSet; // [rsp+58h] [rbp+20h] BYREF

  v13 = view;
  v3 = 0LL;
  focusLastActiveWindowFalseSet = 0;
  switchedToMainWindow = 0;
  if ( !this->m_inPenWorkspace && this->m_hMainWnd )
  {
    _m_prefetchw(&this->m_isMinimized);
    My_val = this->m_isMinimized._My_val;
    do
    {
      v6 = My_val;
      My_val = _InterlockedCompareExchange((volatile signed __int32 *)&this->m_isMinimized, My_val, My_val);
    }
    while ( v6 != My_val );
    if ( !My_val )
    {
      _InterlockedExchange((volatile __int32 *)&this->m_focusLastActiveWindow, 0);
      m_hMainWnd = this->m_hMainWnd;
      focusLastActiveWindowFalseSet = 1;
      LastActivePopup = GetLastActivePopup(m_hMainWnd);
      if ( LastActivePopup != this->m_hMainWnd )
        v3 = (WPARAM)LastActivePopup;
    }
    v9 = this->m_hMainWnd;
    switchedToMainWindow = 1;
    SwitchToThisWindow(v9, 1);
  }
  sentPostMessageToFocus = 0;
  wil::Feature<__WilFeatureTraits_Feature_StickyNotesMaximizeFocusFromStartFix>::ReportUsageToService(
    (bool)this,
    (wil::ReportingKind)view,
    a3);
  if ( v3 )
  {
    v10 = this->m_hMainWnd;
    sentPostMessageToFocus = 1;
    PostMessageW(v10, 0x402u, v3, 0LL);
  }
  NotesManagerTraceLogging::OnNavigateToViewInternal<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper const * &,bool &,bool &,bool &>(
    (const Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **)&v13,
    &focusLastActiveWindowFalseSet,
    &switchedToMainWindow,
    &sentPostMessageToFocus);
  return 0LL;
}
