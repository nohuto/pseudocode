/*
 * XREFs of ?RemoveInput@CSelectedInputMethodsData@@QEAAJPEBG@Z @ 0x1801FFC24
 * Callers:
 *     ?RemoveKeyboard@CKeyboardLogicSingleton@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x180022B18 (-RemoveKeyboard@CKeyboardLogicSingleton@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 *     ?RemoveInputMehtod@CInputMethodsData@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x18013C968 (-RemoveInputMehtod@CInputMethodsData@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180071000 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?CheckAndResetOverrideInputMethod@@YAJPEBG@Z @ 0x1801FE460 (-CheckAndResetOverrideInputMethod@@YAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSelectedInputMethodsData::RemoveInput(const WCHAR *this, const WCHAR *a2)
{
  int v4; // ebx
  __int64 v5; // rbx
  PCWSTR StringRawBuffer; // rax
  PCWSTR v7; // rax
  HSTRING string[2]; // [rsp+20h] [rbp-68h] BYREF
  _QWORD v10[4]; // [rsp+30h] [rbp-58h] BYREF
  _QWORD v11[4]; // [rsp+50h] [rbp-38h] BYREF

  string[1] = (HSTRING)-2LL;
  v4 = -2147467263;
  if ( *(_BYTE *)this )
  {
    WindowsDeleteString(0LL);
    string[0] = 0LL;
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v10, this + 1);
    v5 = v10[0];
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v11, a2);
    v4 = TransformInputMethodsForLanguage(v11[0], v5, string);
    if ( v4 >= 0 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(string[0], 0LL);
      if ( (unsigned int)InstallLayoutOrTip(StringRawBuffer, 1LL) )
      {
        v7 = WindowsGetStringRawBuffer(string[0], 0LL);
        RemoveUserLanguageInputMethods(this + 1, 59LL, v7);
        CheckAndResetOverrideInputMethod(a2);
      }
      else
      {
        v4 = -2147467259;
      }
    }
    if ( string[0] )
      WindowsDeleteString(string[0]);
  }
  return (unsigned int)v4;
}
