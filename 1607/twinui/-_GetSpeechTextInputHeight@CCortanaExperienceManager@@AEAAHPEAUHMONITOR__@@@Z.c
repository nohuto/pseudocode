/*
 * XREFs of ?_GetSpeechTextInputHeight@CCortanaExperienceManager@@AEAAHPEAUHMONITOR__@@@Z @ 0x1800F5F8C
 * Callers:
 *     ?_NotifySpeechTextInputHeightChange@CCortanaExperienceManager@@AEAAJXZ @ 0x18004CFBC (-_NotifySpeechTextInputHeightChange@CCortanaExperienceManager@@AEAAJXZ.c)
 *     ?SetArgs@CCortanaExperienceManager@@AEAAJPEAUHSTRING__@@@Z @ 0x1800F51C4 (-SetArgs@CCortanaExperienceManager@@AEAAJPEAUHSTRING__@@@Z.c)
 *     ?ApplyCortiniWindowRegion@CCortanaExperienceManager@@AEAAJPEAUHRGN__@@UtagRECT@@PEAUHMONITOR__@@@Z @ 0x18035BC94 (-ApplyCortiniWindowRegion@CCortanaExperienceManager@@AEAAJPEAUHRGN__@@UtagRECT@@PEAUHMONITOR__@@.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z @ 0x18018B39C (-ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z.c)
 *     _lambda_b0bdc022d0ae932c59de30e719290cda_::operator() @ 0x18035BA74 (_lambda_b0bdc022d0ae932c59de30e719290cda_--operator().c)
 */

__int64 __fastcall CCortanaExperienceManager::_GetSpeechTextInputHeight(
        CCortanaExperienceManager *this,
        HMONITOR a2,
        HMONITOR a3)
{
  int v4; // eax
  int v6[2]; // [rsp+20h] [rbp-28h] BYREF
  HMONITOR *v7; // [rsp+28h] [rbp-20h]
  unsigned int *v8; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v10; // [rsp+50h] [rbp+8h] BYREF
  HMONITOR v11; // [rsp+58h] [rbp+10h] BYREF

  v11 = a2;
  v10 = ExperienceManagerUtils::ScaleByPerMonitorDPI((ExperienceManagerUtils *)0x28, (int)a2, a3);
  *(_QWORD *)v6 = this;
  v7 = &v11;
  v8 = &v10;
  v4 = lambda_b0bdc022d0ae932c59de30e719290cda_::operator()(v6);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x8F5,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)(unsigned int)v4,
      v6[0]);
  return v10;
}
