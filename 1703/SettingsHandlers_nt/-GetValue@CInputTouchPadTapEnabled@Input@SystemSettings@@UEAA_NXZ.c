/*
 * XREFs of ?GetValue@CInputTouchPadTapEnabled@Input@SystemSettings@@UEAA_NXZ @ 0x1801B5310
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadTapEnabled::GetValue(
        SystemSettings::Input::CInputTouchPadTapEnabled *this)
{
  return (HIDWORD(qword_18040878C) >> 9) & 1;
}
