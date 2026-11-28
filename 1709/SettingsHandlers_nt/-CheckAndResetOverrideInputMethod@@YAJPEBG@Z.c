/*
 * XREFs of ?CheckAndResetOverrideInputMethod@@YAJPEBG@Z @ 0x1801FE460
 * Callers:
 *     ?_RemoveInputMethodsInLanguage@CLanguagesHubData@@AEAAJH@Z @ 0x1801FE17C (-_RemoveInputMethodsInLanguage@CLanguagesHubData@@AEAAJH@Z.c)
 *     ?RemoveInput@CSelectedInputMethodsData@@QEAAJPEBG@Z @ 0x1801FFC24 (-RemoveInput@CSelectedInputMethodsData@@QEAAJPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     ?SetDefaultInputMethodAccordingToUserList@@YAJXZ @ 0x1801FEB54 (-SetDefaultInputMethodAccordingToUserList@@YAJXZ.c)
 *     ?GetInputMethodOverride@CSelectedInputMethodsData@@SAJHPEAG@Z @ 0x1801FFA98 (-GetInputMethodOverride@CSelectedInputMethodsData@@SAJHPEAG@Z.c)
 */

__int64 __fastcall CheckAndResetOverrideInputMethod(LPCWCH lpString1)
{
  int InputMethodOverride; // ebx
  WCHAR String2[264]; // [rsp+30h] [rbp-228h] BYREF

  memset_0(String2, 0, 0x20AuLL);
  InputMethodOverride = CSelectedInputMethodsData::GetInputMethodOverride(261, (unsigned __int16 *)String2);
  if ( InputMethodOverride >= 0 && CompareStringOrdinal(lpString1, -1, String2, -1, 1) == 2 )
  {
    InputMethodOverride = SetDefaultInputMethodAccordingToUserList();
    if ( InputMethodOverride >= 0 )
      return (unsigned int)SetInputMethodOverride(0LL);
  }
  return (unsigned int)InputMethodOverride;
}
