/*
 * XREFs of ?SetValue@CInputTouchEnableVisualFeedbackPM@Input@SystemSettings@@UEAAJ_N@Z @ 0x18018CDA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetTouchVisualFeedback@Input@SystemSettings@@YAJI@Z @ 0x18018CCC8 (-SetTouchVisualFeedback@Input@SystemSettings@@YAJI@Z.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchEnableVisualFeedbackPM::SetValue(
        SystemSettings::Input::CInputTouchEnableVisualFeedbackPM *this,
        unsigned __int8 a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = SystemSettings::Input::SetTouchVisualFeedback((PVOID)((unsigned int)a2 + 1));
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x67,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\input.cpp",
    (const char *)(unsigned int)v2);
  return v3;
}
