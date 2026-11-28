/*
 * XREFs of ?CalculateFlyoutPosition@CBaseTrayFlyoutExperienceManager@@IEAAJAEAUtagRECT@@PEAU2@@Z @ 0x180259AC0
 * Callers:
 *     ?PositionFlyoutCore@CBaseTrayFlyoutExperienceManager@@IEAAJXZ @ 0x18025B64C (-PositionFlyoutCore@CBaseTrayFlyoutExperienceManager@@IEAAJXZ.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z @ 0x18026327C (-ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z.c)
 */

__int64 __fastcall CBaseTrayFlyoutExperienceManager::CalculateFlyoutPosition(
        CBaseTrayFlyoutExperienceManager *this,
        tagRECT *taskbarArea,
        tagRECT *position)
{
  tagRECT *p_trayItemRect; // rcx
  bool v7; // zf
  HMONITOR v8; // rbx
  const char *v9; // r9
  int top; // r8d
  int v12; // eax
  int bottom; // r8d
  int v14; // eax
  void *retaddr; // [rsp+48h] [rbp+0h]
  tagSIZE windowSize; // [rsp+50h] [rbp+8h] BYREF
  tagPOINT buttonCenter; // [rsp+68h] [rbp+20h] BYREF

  p_trayItemRect = &this->_trayItemRect;
  buttonCenter.x = (p_trayItemRect->left + this->_trayItemRect.right) / 2;
  v7 = !this->_handleScaling;
  buttonCenter.y = (this->_trayItemRect.top + this->_trayItemRect.bottom) / 2;
  windowSize = this->_windowSize;
  if ( !v7 )
  {
    v8 = MonitorFromRect(p_trayItemRect, 1u);
    windowSize.cx = ExperienceManagerUtils::ScaleByPerMonitorDPI(windowSize.cx, v8);
    windowSize.cy = ExperienceManagerUtils::ScaleByPerMonitorDPI(windowSize.cy, v8);
  }
  if ( !CalculatePopupWindowPosition(&buttonCenter, &windowSize, 0x10054u, taskbarArea, position) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             0x2EEu,
             "shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
             v9);
  top = this->_clipRect.top;
  if ( position->top >= top )
  {
    bottom = this->_clipRect.bottom;
    if ( position->bottom > bottom )
    {
      OffsetRect(position, 0, bottom - position->bottom);
      v14 = this->_clipRect.top;
      if ( position->top < v14 )
        position->top = v14;
    }
  }
  else
  {
    OffsetRect(position, 0, top - position->top);
    v12 = this->_clipRect.bottom;
    if ( position->bottom > v12 )
      position->bottom = v12;
  }
  return 0LL;
}
