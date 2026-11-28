/*
 * XREFs of ?GetValue@CInputTouchPadZoomEnabled@Input@SystemSettings@@UEAA_NXZ @ 0x1801B5330
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadZoomEnabled::GetValue(
        SystemSettings::Input::CInputTouchPadZoomEnabled *this)
{
  return (HIDWORD(qword_18040878C) >> 8) & 1;
}
