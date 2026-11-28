/*
 * XREFs of ?IsTouchPadPresent@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x1801B9144
 * Callers:
 *     ?get_IsApplicable@CInputTouchPadEnableTouchPad@Input@SystemSettings@@UEAAJPEAE@Z @ 0x1801B6760 (-get_IsApplicable@CInputTouchPadEnableTouchPad@Input@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?IsPrecisionTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x1801B90F4 (-IsPrecisionTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall SystemSettings::Input::CInputTouchPadSingleton::IsTouchPadPresent(
        SystemSettings::Input::CInputTouchPadSingleton *this)
{
  return (qword_18040878C & 0x4000000000LL) != 0 || (qword_18040878C & 0x1000000000LL) != 0;
}
