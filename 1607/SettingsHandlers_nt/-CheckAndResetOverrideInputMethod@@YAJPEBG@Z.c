/*
 * XREFs of ?CheckAndResetOverrideInputMethod@@YAJPEBG@Z @ 0x18029EDC4
 * Callers:
 *     ?_RemoveInputMethodsInLanguage@CLanguagesHubData@@AEAAJH@Z @ 0x18029E0B0 (-_RemoveInputMethodsInLanguage@CLanguagesHubData@@AEAAJH@Z.c)
 *     ?RemoveInput@CSelectedInputMethodsData@@QEAAJPEBG@Z @ 0x1802A1C4C (-RemoveInput@CSelectedInputMethodsData@@QEAAJPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     ?SetDefaultInputMethodAccordingToUserList@@YAJXZ @ 0x18029F488 (-SetDefaultInputMethodAccordingToUserList@@YAJXZ.c)
 *     ?GetInputMethodOverride@CSelectedInputMethodsData@@SAJHPEAG@Z @ 0x1802A1AB0 (-GetInputMethodOverride@CSelectedInputMethodsData@@SAJHPEAG@Z.c)
 */

__int64 __fastcall CheckAndResetOverrideInputMethod(LPCWCH lpString1)
{
  int v2; // ecx
  int InputMethodOverride; // ebx
  WCHAR String2[264]; // [rsp+30h] [rbp-228h] BYREF

  memset_0(String2, 0, 0x20AuLL);
  InputMethodOverride = CSelectedInputMethodsData::GetInputMethodOverride(v2, (unsigned __int16 *)String2);
  if ( InputMethodOverride >= 0 && CompareStringOrdinal(lpString1, -1, String2, -1, 1) == 2 )
  {
    InputMethodOverride = SetDefaultInputMethodAccordingToUserList();
    if ( InputMethodOverride >= 0 )
      return (unsigned int)SetInputMethodOverride(0LL);
  }
  return (unsigned int)InputMethodOverride;
}
