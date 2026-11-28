/*
 * XREFs of ?BeginWindowAnimation@CExperienceManagerAnimationHelper@@AEAAJPEAUHWND__@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z @ 0x180263CE8
 * Callers:
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z @ 0x180263C84 (-Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@_ea_180263C84.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CExperienceManagerAnimationHelper::BeginWindowAnimation(
        CExperienceManagerAnimationHelper *this,
        HWND__ *window,
        DWMTRANSITION_TARGET target,
        const tagRECT *prcClip,
        const tagRECT *window_0,
        const tagRECT *target_0,
        const tagRECT *prcBeginSource,
        const tagRECT *prcBeginDestination)
{
  HRESULT v11; // eax
  CExperienceManagerAnimationHelper::DummyWindow *ptr; // rcx
  HRESULT v13; // eax
  unsigned int v14; // ebx
  void *retaddr; // [rsp+48h] [rbp+0h]

  if ( (int)DwmpBeginTransitionRequestWithGUID((unsigned int)this->_storyboardId, &this->_id) < 0 )
    return 0LL;
  this->_isAnimating = 1;
  v11 = DwmpTransitionWindowWithRects(window, target | 0x2000000u, 0LL, 0LL, 0LL, 0LL, prcBeginDestination);
  if ( v11 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x90u,
      "shell\\twinui\\experiencemanagers\\corelib\\experiencemanageranimationhelper.cpp",
      v11);
  ptr = this->m_dummyWindowDWMListener.ptr_;
  if ( !ptr )
    return 0LL;
  v13 = DwmpTransitionWindow(ptr->_hwnd, 4194347LL);
  v14 = v13;
  if ( v13 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x96u,
    "shell\\twinui\\experiencemanagers\\corelib\\experiencemanageranimationhelper.cpp",
    v13);
  return v14;
}
