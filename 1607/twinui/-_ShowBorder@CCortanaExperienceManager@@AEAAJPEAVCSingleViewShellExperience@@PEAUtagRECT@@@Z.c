/*
 * XREFs of ?_ShowBorder@CCortanaExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@PEAUtagRECT@@@Z @ 0x1800F4A54
 * Callers:
 *     ?PositionCortanaWindow@CCortanaExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1800F62F0 (-PositionCortanaWindow@CCortanaExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnEventQueued@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1800F7400 (-OnEventQueued@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PE.c)
 * Callees:
 *     ?GetBorderFlagFromStuckEdge@CCortanaExperienceManager@@AEAA?AW4Border@CSingleViewShellExperience@@W4EDGEUI_TRAYSTUCKPLACE@@_N1@Z @ 0x18004D2F8 (-GetBorderFlagFromStuckEdge@CCortanaExperienceManager@@AEAA-AW4Border@CSingleViewShellExperience.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x1800CE8C0 (-IsBiDiLocale@@YAHK@Z.c)
 *     ?GetMonitorInformation@CCortanaExperienceManager@@AEAAJPEAUHMONITOR__@@PEAUtagRECT@@11PEAW4EDGEUI_TRAYSTUCKPLACE@@PEA_N@Z @ 0x1800F5FE4 (-GetMonitorInformation@CCortanaExperienceManager@@AEAAJPEAUHMONITOR__@@PEAUtagRECT@@11PEAW4EDGEU.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ShowBorder@CSingleViewShellExperience@@QEAAJW4Border@1@W4ACCENT_STATE@@KPEBUtagRECT@@@Z @ 0x180112704 (-ShowBorder@CSingleViewShellExperience@@QEAAJW4Border@1@W4ACCENT_STATE@@KPEBUtagRECT@@@Z.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18017A1A4 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     GetThreadUILanguage_0 @ 0x1801CEAD2 (GetThreadUILanguage_0.c)
 */

__int64 __fastcall CCortanaExperienceManager::_ShowBorder(
        CCortanaExperienceManager *this,
        ExperienceManagerUtils **a2,
        struct tagRECT *a3)
{
  int v5; // ecx
  LANGID ThreadUILanguage_0; // ax
  int v8; // eax
  float v9; // xmm0_4
  float v10; // xmm1_4
  bool v11; // zf
  LONG v12; // eax
  char v13; // r15
  float v14; // xmm0_4
  LONG v15; // eax
  float v16; // xmm1_4
  HMONITOR v17; // rax
  int MonitorInformation; // eax
  unsigned int v19; // edi
  HWND v20; // rax
  LONG y; // r8d
  LONG x; // edx
  unsigned int BorderFlagFromStuckEdge; // eax
  LONG left; // ecx
  int v26; // [rsp+20h] [rbp-69h]
  int v27; // [rsp+20h] [rbp-69h]
  bool v28; // [rsp+40h] [rbp-49h] BYREF
  tagPOINT Point; // [rsp+48h] [rbp-41h] BYREF
  int v30[4]; // [rsp+50h] [rbp-39h] BYREF
  struct tagRECT v31; // [rsp+60h] [rbp-29h] BYREF
  struct tagRECT v32; // [rsp+70h] [rbp-19h] BYREF
  struct tagRECT v33; // [rsp+80h] [rbp-9h] BYREF
  tagRECT v34; // [rsp+90h] [rbp+7h] BYREF
  RECT rc; // [rsp+A0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v5 = *((_DWORD *)this + 190);
  if ( ((v5 - 1) & 0xFFFFFFFA) != 0 || v5 == 5 )
  {
    CSingleViewShellExperience::ShowBorder(a2, 0LL, 0LL, 0LL);
    *((_BYTE *)this + 854) = 0;
    return 0LL;
  }
  ThreadUILanguage_0 = GetThreadUILanguage_0();
  v8 = IsBiDiLocale(ThreadUILanguage_0);
  v9 = *((float *)this + 191);
  v10 = *((float *)this + 192);
  v11 = v8 == 0;
  v12 = (int)v9;
  v13 = !v11;
  v14 = v9 + *((float *)this + 193);
  rc.left = v12;
  v15 = (int)v10;
  v16 = v10 + *((float *)this + 194);
  rc.top = v15;
  rc.right = (int)v14;
  rc.bottom = (int)v16;
  v17 = MonitorFromRect(&rc, 0);
  if ( v17 )
  {
    MonitorInformation = CCortanaExperienceManager::GetMonitorInformation(
                           this,
                           v17,
                           &v33,
                           &v31,
                           &v32,
                           (enum EDGEUI_TRAYSTUCKPLACE *)v30,
                           &v28);
    v19 = MonitorInformation;
    if ( MonitorInformation >= 0 )
    {
      v34 = v31;
      if ( v30[0] )
      {
        if ( v30[0] == 1 )
        {
          if ( v32.bottom > v31.top )
            v34.top = v32.bottom;
        }
        else if ( v30[0] == 2 )
        {
          if ( v32.left < v31.right )
            v34.right = v32.left;
        }
        else if ( v30[0] == 3 && v32.top < v31.bottom )
        {
          v34.bottom = v32.top;
        }
      }
      else
      {
        left = v34.left;
        if ( v32.right > v31.left )
          left = v32.right;
        v34.left = left;
      }
      Point.x = v34.left;
      Point.y = v34.top;
      if ( a3 )
      {
        x = v34.left - a3->left;
        y = v34.top - a3->top;
        Point.y = y;
        Point.x = x;
      }
      else
      {
        v20 = ExperienceManagerUtils::WindowFromViewWrapper(
                a2[4],
                (struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *)(unsigned int)v34.left);
        ScreenToClient(v20, &Point);
        y = Point.y;
        x = Point.x;
      }
      OffsetRect(&v34, x - v34.left, y - v34.top);
      BorderFlagFromStuckEdge = CCortanaExperienceManager::GetBorderFlagFromStuckEdge(
                                  (__int64)this,
                                  v30[0],
                                  v13,
                                  *((_BYTE *)this + 853));
      CSingleViewShellExperience::ShowBorder(a2, BorderFlagFromStuckEdge, 1LL, 1LL);
      *((_BYTE *)this + 854) = 1;
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC56,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)(unsigned int)MonitorInformation,
      v27);
    return v19;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC4F,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)0x8000FFFFLL,
      v26);
    return 2147549183LL;
  }
}
