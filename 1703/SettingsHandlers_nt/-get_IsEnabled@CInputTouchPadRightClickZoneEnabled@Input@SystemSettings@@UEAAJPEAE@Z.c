/*
 * XREFs of ?get_IsEnabled@CInputTouchPadRightClickZoneEnabled@Input@SystemSettings@@UEAAJPEAE@Z @ 0x1801B6800
 * Callers:
 *     <none>
 * Callees:
 *     ?IsTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x1801B9120 (-IsTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadRightClickZoneEnabled::get_IsEnabled(
        SystemSettings::Input::CInputTouchPadRightClickZoneEnabled *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v2; // r8

  v2 = 0;
  if ( (qword_18040878C & 0x4000000000LL) != 0
    && SystemSettings::Input::CInputTouchPadSingleton::IsTouchPadEnabled(this)
    && stru_180408778.Data4[0] == v2 )
  {
    v2 = 1;
  }
  *a2 = v2;
  return 0LL;
}
