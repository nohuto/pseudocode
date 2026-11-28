/*
 * XREFs of ?ApplyCortiniWindowRegion@CCortanaExperienceManager@@AEAAJPEAUHRGN__@@UtagRECT@@PEAUHMONITOR__@@@Z @ 0x18035BC94
 * Callers:
 *     ?ApplyCortanaWindowRegion@CCortanaExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@UtagRECT@@11_N2PEAUHMONITOR__@@@Z @ 0x1800F68D0 (-ApplyCortanaWindowRegion@CCortanaExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@UtagRE.c)
 * Callees:
 *     ?RemoveRectFromRegion@CCortanaExperienceManager@@AEAAJPEAUHRGN__@@HHHH@Z @ 0x18004D354 (-RemoveRectFromRegion@CCortanaExperienceManager@@AEAAJPEAUHRGN__@@HHHH@Z.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x1800CE8C0 (-IsBiDiLocale@@YAHK@Z.c)
 *     ?_GetSpeechTextInputHeight@CCortanaExperienceManager@@AEAAHPEAUHMONITOR__@@@Z @ 0x1800F5F8C (-_GetSpeechTextInputHeight@CCortanaExperienceManager@@AEAAHPEAUHMONITOR__@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z @ 0x18018B39C (-ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z.c)
 *     GetThreadUILanguage_0 @ 0x1801CEAD2 (GetThreadUILanguage_0.c)
 *     ?GetGutterWidth@CCortanaExperienceManager@@AEAAHXZ @ 0x18026E1FC (-GetGutterWidth@CCortanaExperienceManager@@AEAAHXZ.c)
 */

__int64 __fastcall CCortanaExperienceManager::ApplyCortiniWindowRegion(
        CCortanaExperienceManager *this,
        HRGN a2,
        struct tagRECT *a3,
        HMONITOR a4)
{
  int v6; // esi
  CCortanaExperienceManager *v7; // rbx
  int v8; // r14d
  unsigned int GutterWidth; // eax
  HMONITOR v10; // r8
  __int64 v11; // r9
  int v12; // ebp
  HMONITOR v13; // r8
  HMONITOR v14; // r8
  int v15; // eax
  CCortanaExperienceManager *v16; // rcx
  int v17; // eax
  unsigned int v18; // ebx
  __int64 v19; // rdx
  LANGID ThreadUILanguage_0; // ax
  int v22; // ebx
  LANGID v23; // ax
  CCortanaExperienceManager *v24; // rcx
  int v25; // esi
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v6 = a3->right - a3->left;
  v7 = this;
  v8 = a3->bottom - a3->top;
  GutterWidth = CCortanaExperienceManager::GetGutterWidth(this);
  v12 = ExperienceManagerUtils::ScaleByPerMonitorDPI((ExperienceManagerUtils *)GutterWidth, v11, v10);
  LODWORD(v7) = v8 - CCortanaExperienceManager::_GetSpeechTextInputHeight(v7, a4, v13);
  v15 = ExperienceManagerUtils::ScaleByPerMonitorDPI((ExperienceManagerUtils *)0x87, (__int64)a4, v14);
  v17 = CCortanaExperienceManager::RemoveRectFromRegion(v16, a2, 0, 0, v6, (int)v7 - v15);
  v18 = v17;
  if ( v17 < 0 )
  {
    v19 = 1767LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)(unsigned int)v17);
    return v18;
  }
  ThreadUILanguage_0 = GetThreadUILanguage_0();
  v22 = v12;
  if ( (unsigned int)IsBiDiLocale(ThreadUILanguage_0) )
    v22 = v6;
  v23 = GetThreadUILanguage_0();
  if ( (unsigned int)IsBiDiLocale(v23) )
    v25 = v6 - v12;
  else
    v25 = 0;
  v17 = CCortanaExperienceManager::RemoveRectFromRegion(v24, a2, v25, 0, v22, v8);
  v18 = v17;
  if ( v17 < 0 )
  {
    v19 = 1774LL;
    goto LABEL_3;
  }
  return 0LL;
}
