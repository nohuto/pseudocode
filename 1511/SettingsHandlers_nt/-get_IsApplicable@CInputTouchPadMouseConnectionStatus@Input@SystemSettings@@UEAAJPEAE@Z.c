/*
 * XREFs of ?get_IsApplicable@CInputTouchPadMouseConnectionStatus@Input@SystemSettings@@UEAAJPEAE@Z @ 0x1801926D0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x18018EA9C (-IsTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadMouseConnectionStatus::get_IsApplicable(
        SystemSettings::Input::CInputTouchPadMouseConnectionStatus *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v2; // r8
  __int64 v3; // r9

  v2 = 0;
  if ( (qword_1803A470C & 0x4000000000LL) != 0
    && SystemSettings::Input::CInputTouchPadSingleton::IsTouchPadEnabled(this)
    && stru_1803A46F8.Data4[0] == v2
    && *(_BYTE *)(v3 + 216) != v2 )
  {
    v2 = 1;
  }
  *a2 = v2;
  return 0LL;
}
