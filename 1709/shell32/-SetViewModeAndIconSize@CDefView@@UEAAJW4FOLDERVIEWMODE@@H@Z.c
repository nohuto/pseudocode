/*
 * XREFs of ?SetViewModeAndIconSize@CDefView@@UEAAJW4FOLDERVIEWMODE@@H@Z @ 0x1801C9060
 * Callers:
 *     ?SetCurrentViewMode@CDefView@@UEAAJI@Z @ 0x1801C8940 (-SetCurrentViewMode@CDefView@@UEAAJI@Z.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x1801D379C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDPIAdjustedLogicalSize@@YAHPEAUHWND__@@HW4ALF_FLAGS@@@Z @ 0x18008D068 (-GetDPIAdjustedLogicalSize@@YAHPEAUHWND__@@HW4ALF_FLAGS@@@Z.c)
 *     ?_SwitchToViewModeAndIconSize@CDefView@@AEAAXW4FOLDERVIEWMODE@@H@Z @ 0x1801D6894 (-_SwitchToViewModeAndIconSize@CDefView@@AEAAXW4FOLDERVIEWMODE@@H@Z.c)
 */

__int64 __fastcall CDefView::SetViewModeAndIconSize(HWND *this, enum FOLDERVIEWMODE a2, int a3)
{
  enum FOLDERVIEWMODE v3; // ebx
  CDefView *v6; // rcx
  int DPIAdjustedLogicalSize; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = a2;
  if ( (a2 == FVM_AUTO || (unsigned int)(a2 - 1) <= 7) && (a3 == -1 || (unsigned int)(a3 - 16) <= 0xF0) )
  {
    if ( ((_DWORD)this[99] & 0x10000000) != 0 )
    {
      v6 = (CDefView *)(this - 1);
    }
    else
    {
      DPIAdjustedLogicalSize = GetDPIAdjustedLogicalSize(this[77], a3, 0);
      v6 = (CDefView *)(this - 1);
      a3 = DPIAdjustedLogicalSize;
      a2 = v3;
    }
    CDefView::_SwitchToViewModeAndIconSize(v6, a2, a3);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2666,
      (__int64)"shell\\shell32\\defview.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
}
