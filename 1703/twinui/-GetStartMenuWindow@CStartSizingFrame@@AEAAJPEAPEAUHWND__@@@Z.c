/*
 * XREFs of ?GetStartMenuWindow@CStartSizingFrame@@AEAAJPEAPEAUHWND__@@@Z @ 0x180278F64
 * Callers:
 *     ?HandleWindowPositionChanging@CStartSizingFrame@@AEAA_JPEAUtagWINDOWPOS@@@Z @ 0x180016554 (-HandleWindowPositionChanging@CStartSizingFrame@@AEAA_JPEAUtagWINDOWPOS@@@Z.c)
 *     ?HandleExitSizeMove@CStartSizingFrame@@AEAA_JXZ @ 0x1801892B4 (-HandleExitSizeMove@CStartSizingFrame@@AEAA_JXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1800B1998 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 */

__int64 __fastcall CStartSizingFrame::GetStartMenuWindow(CStartSizingFrame *this, HWND__ **phwnd)
{
  CSingleViewShellExperience *m_view; // rcx
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *ptr; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]

  *phwnd = 0LL;
  m_view = this->m_view;
  if ( m_view && (ptr = m_view->_viewWrapper.ptr_) != 0LL )
  {
    *phwnd = ExperienceManagerUtils::WindowFromViewWrapper(ptr);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x84u,
      "shell\\twinui\\experiencemanagers\\lib\\startsizingframe.cpp",
      -2147023728);
    return 2147943568LL;
  }
}
