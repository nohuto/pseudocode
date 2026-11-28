/*
 * XREFs of ?get_IsApplicable@CInputTouchPadMouseConnectionStatus@Input@SystemSettings@@UEAAJPEAE@Z @ 0x1801B6780
 * Callers:
 *     <none>
 * Callees:
 *     ?IsTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x1801B9120 (-IsTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadMouseConnectionStatus::get_IsApplicable(
        SystemSettings::Input::CInputTouchPadMouseConnectionStatus *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v2; // r8
  __int64 v3; // r9

  v2 = 0;
  if ( (qword_18040878C & 0x4000000000LL) != 0
    && SystemSettings::Input::CInputTouchPadSingleton::IsTouchPadEnabled(this)
    && stru_180408778.Data4[0] == v2
    && *(_BYTE *)(v3 + 232) != v2 )
  {
    v2 = 1;
  }
  *a2 = v2;
  return 0LL;
}
