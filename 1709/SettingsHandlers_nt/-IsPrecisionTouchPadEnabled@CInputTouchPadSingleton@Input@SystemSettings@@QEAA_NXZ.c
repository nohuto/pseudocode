/*
 * XREFs of ?IsPrecisionTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x18018EEEC
 * Callers:
 *     ?get_IsEnabled@CInputTouchPadZoomEnabled@Input@SystemSettings@@UEAAJPEAE@Z @ 0x18018C9C0 (-get_IsEnabled@CInputTouchPadZoomEnabled@Input@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?IsTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x18018EF18 (-IsTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ.c)
 *     ?IsTouchPadPresent@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x18018EF3C (-IsTouchPadPresent@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ.c)
 */

char __fastcall SystemSettings::Input::CInputTouchPadSingleton::IsPrecisionTouchPadEnabled(
        SystemSettings::Input::CInputTouchPadSingleton *this)
{
  bool IsTouchPadPresent; // al
  SystemSettings::Input::CInputTouchPadSingleton *v2; // rcx
  char v3; // dl

  IsTouchPadPresent = SystemSettings::Input::CInputTouchPadSingleton::IsTouchPadPresent(this);
  v3 = 0;
  if ( IsTouchPadPresent
    && SystemSettings::Input::CInputTouchPadSingleton::IsTouchPadEnabled(v2)
    && stru_1803BBDB8.Data4[0] == v3 )
  {
    return 1;
  }
  return v3;
}
