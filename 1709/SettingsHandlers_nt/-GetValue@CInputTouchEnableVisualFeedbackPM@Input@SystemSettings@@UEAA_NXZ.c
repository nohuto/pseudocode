/*
 * XREFs of ?GetValue@CInputTouchEnableVisualFeedbackPM@Input@SystemSettings@@UEAA_NXZ @ 0x18018CC90
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001CE20 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetTouchVisualFeedback@Input@SystemSettings@@YAJPEAI@Z @ 0x18018CBF0 (-GetTouchVisualFeedback@Input@SystemSettings@@YAJPEAI@Z.c)
 */

bool __fastcall SystemSettings::Input::CInputTouchEnableVisualFeedbackPM::GetValue(
        SystemSettings::Input::CInputTouchEnableVisualFeedbackPM *this,
        unsigned int *a2)
{
  int TouchVisualFeedback; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v5; // [rsp+38h] [rbp+10h] BYREF

  TouchVisualFeedback = SystemSettings::Input::GetTouchVisualFeedback((SystemSettings::Input *)&v5, a2);
  if ( TouchVisualFeedback < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      97LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\input.cpp",
      (const char *)(unsigned int)TouchVisualFeedback);
  return v5 == 2;
}
