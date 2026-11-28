/*
 * XREFs of ?BeginWindowAnimation@CExperienceManagerAnimationHelper@@AEAAJPEAUHWND__@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z @ 0x180016094
 * Callers:
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z @ 0x180016158 (-Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Interna.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CExperienceManagerAnimationHelper::BeginWindowAnimation(
        CExperienceManagerAnimationHelper *this,
        HWND__ *window,
        __int64 target,
        const tagRECT *prcClip,
        const tagRECT *window_0,
        const tagRECT *target_0,
        const tagRECT *prcBeginSource,
        const tagRECT *prcBeginDestination)
{
  int v10; // edi
  HRESULT v11; // eax
  CExperienceManagerAnimationHelper::DummyWindow *ptr; // rcx
  HRESULT v14; // eax
  unsigned int v15; // ebx
  void *retaddr; // [rsp+48h] [rbp+0h]

  v10 = target;
  if ( (int)DwmpBeginTransitionRequestWithGUID((unsigned int)this->_storyboardId, &this->_id, target, prcClip) < 0 )
    return 0LL;
  this->_isAnimating = 1;
  v11 = DwmpTransitionWindowWithRects(window, v10 | 0x2000000u, 0LL, 0LL, 0LL, 0LL, prcBeginDestination);
  if ( v11 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x90u,
      "shell\\twinui\\experiencemanagers\\corelib\\experiencemanageranimationhelper.cpp",
      v11);
  ptr = this->m_dummyWindowDWMListener.ptr_;
  if ( !ptr )
    return 0LL;
  v14 = DwmpTransitionWindow(ptr->_hwnd, 4194347LL);
  v15 = v14;
  if ( v14 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x96u,
    "shell\\twinui\\experiencemanagers\\corelib\\experiencemanageranimationhelper.cpp",
    v14);
  return v15;
}
