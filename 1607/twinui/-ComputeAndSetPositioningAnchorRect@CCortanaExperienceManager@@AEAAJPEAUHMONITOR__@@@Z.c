/*
 * XREFs of ?ComputeAndSetPositioningAnchorRect@CCortanaExperienceManager@@AEAAJPEAUHMONITOR__@@@Z @ 0x18004DEEC
 * Callers:
 *     ?PositionAlongsideStart@CCortanaExperienceManager@@AEAAJXZ @ 0x18004E36C (-PositionAlongsideStart@CCortanaExperienceManager@@AEAAJXZ.c)
 *     ?SetPositioningAnchorForNotificationAnimation@CCortanaExperienceManager@@AEAAJXZ @ 0x18035CE84 (-SetPositioningAnchorForNotificationAnimation@CCortanaExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?IsBiDiLocale@@YAHK@Z @ 0x1800CE8C0 (-IsBiDiLocale@@YAHK@Z.c)
 *     ?GetMonitorInformation@CCortanaExperienceManager@@AEAAJPEAUHMONITOR__@@PEAUtagRECT@@11PEAW4EDGEUI_TRAYSTUCKPLACE@@PEA_N@Z @ 0x1800F5FE4 (-GetMonitorInformation@CCortanaExperienceManager@@AEAAJPEAUHMONITOR__@@PEAUtagRECT@@11PEAW4EDGEU.c)
 *     ?SetPositioningAnchorRect@CCortanaExperienceManager@@UEAAJURect@Foundation@Windows@@0@Z @ 0x1800F88B0 (-SetPositioningAnchorRect@CCortanaExperienceManager@@UEAAJURect@Foundation@Windows@@0@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z @ 0x18018B39C (-ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z.c)
 *     GetThreadUILanguage_0 @ 0x1801CEAD2 (GetThreadUILanguage_0.c)
 */

__int64 __fastcall CCortanaExperienceManager::ComputeAndSetPositioningAnchorRect(
        CCortanaExperienceManager *this,
        HMONITOR a2)
{
  int v2; // edi
  int MonitorInformation; // eax
  HMONITOR v5; // r8
  unsigned int v6; // ebx
  __int64 v7; // rcx
  LONG v8; // ebx
  float v9; // xmm6_4
  LANGID ThreadUILanguage_0; // ax
  float right; // xmm0_4
  __int64 v13; // rdx
  int v14; // [rsp+20h] [rbp-60h]
  struct tagRECT v15; // [rsp+40h] [rbp-40h] BYREF
  struct tagRECT v16; // [rsp+50h] [rbp-30h] BYREF
  struct tagRECT v17; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]
  bool v19; // [rsp+B0h] [rbp+30h] BYREF
  int v20; // [rsp+B8h] [rbp+38h] BYREF

  v2 = (int)a2;
  MonitorInformation = CCortanaExperienceManager::GetMonitorInformation(
                         this,
                         a2,
                         &v15,
                         &v17,
                         &v16,
                         (enum EDGEUI_TRAYSTUCKPLACE *)&v20,
                         &v19);
  v6 = MonitorInformation;
  if ( MonitorInformation < 0 )
  {
    v13 = 542LL;
  }
  else
  {
    v7 = 320LL;
    v8 = v15.right - v15.left;
    if ( v15.right - v15.left >= 1196 )
      v7 = 344LL;
    v9 = (float)(int)ExperienceManagerUtils::ScaleByPerMonitorDPI((ExperienceManagerUtils *)v7, v2, v5);
    if ( v20 == 2
      || (ThreadUILanguage_0 = GetThreadUILanguage_0(), (unsigned int)IsBiDiLocale(ThreadUILanguage_0)) && v20 )
    {
      right = (float)v16.left - v9;
    }
    else
    {
      right = (float)v16.right;
    }
    *(float *)&v17.left = right;
    *(float *)&v17.top = (float)v16.top;
    *(float *)&v16.left = (float)v15.left;
    *(float *)&v17.right = v9;
    *(float *)&v17.bottom = (float)(v16.bottom - v16.top);
    *(float *)&v16.top = (float)v15.top;
    *(float *)&v16.right = (float)v8;
    *(float *)&v16.bottom = (float)(v15.bottom - v15.top);
    MonitorInformation = CCortanaExperienceManager::SetPositioningAnchorRect(this, &v16, &v17);
    v6 = MonitorInformation;
    if ( MonitorInformation >= 0 )
      return 0LL;
    v13 = 565LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
    (const char *)(unsigned int)MonitorInformation,
    v14);
  return v6;
}
