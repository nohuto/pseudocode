/*
 * XREFs of ?UpdateMaximumSizes@CStartSizingFrame@@AEAAJXZ @ 0x1800B6110
 * Callers:
 *     ?Initialize@CStartSizingFrame@@QEAAJPEAVCSingleViewShellExperience@@PEAUIStartSizingFrameCallback@@@Z @ 0x1800163F0 (-Initialize@CStartSizingFrame@@QEAAJPEAVCSingleViewShellExperience@@PEAUIStartSizingFrameCallbac.c)
 *     ?PositionMenu@CStartExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@W4PositionMenuFlags@1@@Z @ 0x180040C8C (-PositionMenu@CStartExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@W4PositionMenuFlags@.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 */

HRESULT __fastcall CStartSizingFrame::UpdateMaximumSizes(CStartSizingFrame *this)
{
  HMONITOR v2; // rbx
  const char *v3; // r9
  int top; // ebx
  int bottom; // edi
  unsigned int v7; // edx
  tagMONITORINFO info; // [rsp+20h] [rbp-38h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  v2 = MonitorFromWindow(this->_hwnd, 2u);
  if ( v2 )
  {
    memset_0(&info, 0, sizeof(info));
    info.cbSize = 40;
    if ( GetMonitorInfoW(v2, &info) )
    {
      top = info.rcWork.top;
      bottom = info.rcWork.bottom;
      this->m_maximumHeightScreenPixels = bottom - MulDiv(100, this->m_dpi, 96) - top;
      return 0;
    }
    v7 = 121;
  }
  else
  {
    v7 = 117;
  }
  return wil::details::in1diag3::Return_GetLastError(
           retaddr,
           v7,
           "shell\\twinui\\experiencemanagers\\lib\\startsizingframe.cpp",
           v3);
}
