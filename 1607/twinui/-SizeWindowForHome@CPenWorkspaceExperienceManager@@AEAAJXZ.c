/*
 * XREFs of ?SizeWindowForHome@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180377CD8
 * Callers:
 *     ?OnIdleStateFlagsChanged@CPenWorkspaceExperienceManager@@EEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z @ 0x180042300 (-OnIdleStateFlagsChanged@CPenWorkspaceExperienceManager@@EEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z.c)
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180375D40 (-OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING_.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z @ 0x18018B39C (-ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z.c)
 *     ?ComputeHomeWindowRect@CPenWorkspaceExperienceManager@@AEAA?AUtagRECT@@W4EDGEUI_TRAYSTUCKPLACE@@HHU2@@Z @ 0x180374C3C (-ComputeHomeWindowRect@CPenWorkspaceExperienceManager@@AEAA-AUtagRECT@@W4EDGEUI_TRAYSTUCKPLACE@@.c)
 *     ?GetMonitorInformation@CPenWorkspaceExperienceManager@@AEAAJPEAUHMONITOR__@@PEAUtagRECT@@1PEAW4EDGEUI_TRAYSTUCKPLACE@@@Z @ 0x180375148 (-GetMonitorInformation@CPenWorkspaceExperienceManager@@AEAAJPEAUHMONITOR__@@PEAUtagRECT@@1PEAW4E.c)
 *     ?IsLockScreenActive@CPenWorkspaceExperienceManager@@CA_NXZ @ 0x180375870 (-IsLockScreenActive@CPenWorkspaceExperienceManager@@CA_NXZ.c)
 *     ?PositionWindowCore@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180376E74 (-PositionWindowCore@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?SetHomePositionInApp@CPenWorkspaceExperienceManager@@AEAAJJJ@Z @ 0x18037774C (-SetHomePositionInApp@CPenWorkspaceExperienceManager@@AEAAJJJ@Z.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::SizeWindowForHome(CPenWorkspaceExperienceManager *this)
{
  HMONITOR v2; // rax
  __int64 v3; // rsi
  int MonitorInformation; // eax
  HMONITOR v6; // r8
  unsigned int v7; // edi
  __int64 v8; // rdx
  int v9; // edi
  HMONITOR v10; // r8
  int v11; // esi
  bool IsLockScreenActive; // al
  __int64 v13; // rcx
  int v14; // r8d
  struct tagRECT v15; // xmm0
  int v16; // eax
  struct tagRECT v17; // [rsp+30h] [rbp-20h] BYREF
  struct tagRECT v18; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  v2 = MonitorFromPoint(0LL, 1u);
  v3 = (__int64)v2;
  if ( !v2 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5DE,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
  MonitorInformation = CPenWorkspaceExperienceManager::GetMonitorInformation(
                         this,
                         v2,
                         &v17,
                         &v18,
                         (CPenWorkspaceExperienceManager *)((char *)this + 568));
  v7 = MonitorInformation;
  if ( MonitorInformation < 0 )
  {
    v8 = 1506LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)MonitorInformation);
    return v7;
  }
  v9 = ExperienceManagerUtils::ScaleByPerMonitorDPI((ExperienceManagerUtils *)0x168, v3, v6);
  v11 = ExperienceManagerUtils::ScaleByPerMonitorDPI((ExperienceManagerUtils *)0x2D8, v3, v10);
  IsLockScreenActive = CPenWorkspaceExperienceManager::IsLockScreenActive();
  v14 = *((_DWORD *)this + 142);
  if ( IsLockScreenActive )
  {
    v15 = *(struct tagRECT *)CPenWorkspaceExperienceManager::ComputeHomeWindowRect(v13, &v18, v14, v9, v11, &v17.left);
    *((_BYTE *)this + 577) = 1;
  }
  else
  {
    v15 = *(struct tagRECT *)CPenWorkspaceExperienceManager::ComputeHomeWindowRect(v13, &v17, v14, v9, v11, &v18.left);
    *((_BYTE *)this + 577) = 0;
  }
  v17 = v15;
  *((_DWORD *)this + 118) = v15.left;
  *((_DWORD *)this + 117) = v15.bottom - v15.top;
  *((_DWORD *)this + 119) = v15.top;
  *((_DWORD *)this + 116) = v15.right - v15.left;
  *((_BYTE *)this + 576) = 0;
  MonitorInformation = CPenWorkspaceExperienceManager::PositionWindowCore(this);
  v7 = MonitorInformation;
  if ( MonitorInformation < 0 )
  {
    v8 = 1530LL;
    goto LABEL_5;
  }
  v16 = CPenWorkspaceExperienceManager::SetHomePositionInApp(this);
  if ( v16 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x5FB,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)v16);
  return 0LL;
}
