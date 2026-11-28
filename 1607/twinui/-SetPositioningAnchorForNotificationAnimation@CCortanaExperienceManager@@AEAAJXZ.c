/*
 * XREFs of ?SetPositioningAnchorForNotificationAnimation@CCortanaExperienceManager@@AEAAJXZ @ 0x18035CE84
 * Callers:
 *     ?SetArgs@CCortanaExperienceManager@@AEAAJPEAUHSTRING__@@@Z @ 0x1800F51C4 (-SetArgs@CCortanaExperienceManager@@AEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?ComputeAndSetPositioningAnchorRect@CCortanaExperienceManager@@AEAAJPEAUHMONITOR__@@@Z @ 0x18004DEEC (-ComputeAndSetPositioningAnchorRect@CCortanaExperienceManager@@AEAAJPEAUHMONITOR__@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CCortanaExperienceManager::SetPositioningAnchorForNotificationAnimation(
        CCortanaExperienceManager *this)
{
  HWND WindowW; // rax
  HMONITOR PropW; // rax
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
  if ( !WindowW )
    return 0LL;
  PropW = (HMONITOR)GetPropW(WindowW, L"TaskbarMonitor");
  if ( !PropW )
    return 0LL;
  v4 = CCortanaExperienceManager::ComputeAndSetPositioningAnchorRect(this, PropW);
  v5 = v4;
  if ( v4 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x973,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}
