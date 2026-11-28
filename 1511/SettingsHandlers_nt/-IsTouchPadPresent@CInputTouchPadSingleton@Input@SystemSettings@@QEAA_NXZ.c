/*
 * XREFs of ?IsTouchPadPresent@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x18018EAC8
 * Callers:
 *     ?IsPrecisionTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x18018EA68 (-IsPrecisionTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ.c)
 *     ?get_IsApplicable@CInputTouchPadEnableTouchPad@Input@SystemSettings@@UEAAJPEAE@Z @ 0x1801926B0 (-get_IsApplicable@CInputTouchPadEnableTouchPad@Input@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall SystemSettings::Input::CInputTouchPadSingleton::IsTouchPadPresent(
        SystemSettings::Input::CInputTouchPadSingleton *this)
{
  return (qword_1803A470C & 0x4000000000LL) != 0 || (qword_1803A470C & 0x1000000000LL) != 0;
}
