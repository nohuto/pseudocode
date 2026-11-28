/*
 * XREFs of ?GetValue@CInputTouchPadTwoFingerTapEnabled@Input@SystemSettings@@UEAA_NXZ @ 0x18018B480
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadTwoFingerTapEnabled::GetValue(
        SystemSettings::Input::CInputTouchPadTwoFingerTapEnabled *this)
{
  return (unsigned __int16)(WORD2(qword_1803BBDCC) & 0x400) >> 10;
}
