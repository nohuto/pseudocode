/*
 * XREFs of ?SizeWindowForRemember@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180377E94
 * Callers:
 *     ?OnViewPropertiesChanging@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180376780 (-OnViewPropertiesChanging@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@.c)
 *     ?ShowRemember@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180377B8C (-ShowRemember@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?IsBiDiLocale@@YAHK@Z @ 0x1800CE8C0 (-IsBiDiLocale@@YAHK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z @ 0x18018B39C (-ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     GetThreadUILanguage_0 @ 0x1801CEAD2 (GetThreadUILanguage_0.c)
 *     ?PositionWindowCore@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180376E74 (-PositionWindowCore@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::SizeWindowForRemember(CPenWorkspaceExperienceManager *this)
{
  HMONITOR v2; // rdi
  __int64 v3; // rdx
  unsigned int v4; // ebx
  __int64 v5; // r9
  HMONITOR v7; // r8
  int v8; // edi
  LANGID ThreadUILanguage_0; // ax
  LONG x; // ecx
  int v11; // eax
  POINT pt[2]; // [rsp+20h] [rbp-48h]
  tagMONITORINFO mi; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v2 = MonitorFromPoint(0LL, 1u);
  if ( !v2 )
  {
    v3 = 1477LL;
LABEL_3:
    v4 = -2147418113;
    v5 = 2147549183LL;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)v5);
    return v4;
  }
  mi.cbSize = 40;
  memset_0(&mi.rcMonitor, 0, 0x24uLL);
  if ( !GetMonitorInfoW(v2, &mi) )
  {
    v3 = 1480LL;
    goto LABEL_3;
  }
  v8 = ExperienceManagerUtils::ScaleByPerMonitorDPI((ExperienceManagerUtils *)0x30, (__int64)v2, v7);
  *(RECT *)&pt[0].x = mi.rcMonitor;
  ThreadUILanguage_0 = GetThreadUILanguage_0();
  if ( (unsigned int)IsBiDiLocale(ThreadUILanguage_0) )
    x = pt[0].x;
  else
    x = pt[1].x - v8;
  *((_DWORD *)this + 118) = x;
  *((_DWORD *)this + 119) = pt[0].y;
  *((_DWORD *)this + 116) = v8;
  *((_DWORD *)this + 117) = v8;
  *((_BYTE *)this + 576) = 1;
  v11 = CPenWorkspaceExperienceManager::PositionWindowCore(this);
  v4 = v11;
  if ( v11 < 0 )
  {
    v5 = (unsigned int)v11;
    v3 = 1494LL;
    goto LABEL_4;
  }
  return 0LL;
}
