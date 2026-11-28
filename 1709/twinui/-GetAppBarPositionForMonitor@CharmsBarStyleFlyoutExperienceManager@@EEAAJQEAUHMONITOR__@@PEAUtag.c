/*
 * XREFs of ?GetAppBarPositionForMonitor@CharmsBarStyleFlyoutExperienceManager@@EEAAJQEAUHMONITOR__@@PEAUtagRECT@@PEAW4EDGEUI_TRAYSTUCKPLACE@@@Z @ 0x180259E10
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?GetAppBarPositionForMonitor@CBaseTrayFlyoutExperienceManager@@MEAAJQEAUHMONITOR__@@PEAUtagRECT@@PEAW4EDGEUI_TRAYSTUCKPLACE@@@Z @ 0x180259C60 (-GetAppBarPositionForMonitor@CBaseTrayFlyoutExperienceManager@@MEAAJQEAUHMONITOR__@@PEAUtagRECT@.c)
 */

__int64 __fastcall CharmsBarStyleFlyoutExperienceManager::GetAppBarPositionForMonitor(
        CharmsBarStyleFlyoutExperienceManager *this,
        HMONITOR__ *const hMonitor,
        tagRECT *rc,
        EDGEUI_TRAYSTUCKPLACE *edge)
{
  HRESULT AppBarPositionForMonitor; // eax
  unsigned int v8; // esi
  const char *v10; // r9
  EDGEUI_TRAYSTUCKPLACE stuckPlace; // ecx
  __int32 v12; // ecx
  tagMONITORINFO mi; // [rsp+20h] [rbp-58h] BYREF
  void *retaddr; // [rsp+78h] [rbp+0h]

  AppBarPositionForMonitor = CBaseTrayFlyoutExperienceManager::GetAppBarPositionForMonitor(this, hMonitor, rc, edge);
  v8 = AppBarPositionForMonitor;
  if ( AppBarPositionForMonitor >= 0 )
  {
    mi.cbSize = 40;
    memset_0(&mi.rcMonitor, 0, 0x24uLL);
    if ( GetMonitorInfoW(hMonitor, &mi) )
    {
      if ( EqualRect(&mi.rcMonitor, &mi.rcWork) )
      {
        stuckPlace = this->_stuckPlace;
        if ( stuckPlace )
        {
          v12 = stuckPlace - 1;
          if ( v12 )
          {
            if ( v12 == 1 )
              rc->left = rc->right;
            else
              rc->top = rc->bottom;
          }
          else
          {
            rc->bottom = rc->top;
          }
        }
        else
        {
          rc->right = rc->left;
        }
      }
      return 0LL;
    }
    else
    {
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               0x427u,
               "shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
               v10);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x420u,
      "shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
      AppBarPositionForMonitor);
    return v8;
  }
}
