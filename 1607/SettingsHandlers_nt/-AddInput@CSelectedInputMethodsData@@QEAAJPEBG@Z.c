/*
 * XREFs of ?AddInput@CSelectedInputMethodsData@@QEAAJPEBG@Z @ 0x1802A192C
 * Callers:
 *     ?AddInputMethod@CInputMethodsData@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x18013A70C (-AddInputMethod@CInputMethodsData@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 * Callees:
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180014828 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180055C78 (--1String@Internal@Windows@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSelectedInputMethodsData::AddInput(const WCHAR *this, const WCHAR *a2)
{
  int v4; // ebx
  __int64 v5; // rbx
  PCWSTR StringRawBuffer; // rax
  HSTRING string[2]; // [rsp+20h] [rbp-68h] BYREF
  _QWORD v9[4]; // [rsp+30h] [rbp-58h] BYREF
  _QWORD v10[4]; // [rsp+50h] [rbp-38h] BYREF

  string[1] = (HSTRING)-2LL;
  v4 = -2147467263;
  if ( *(_BYTE *)this )
  {
    WindowsDeleteString(0LL);
    string[0] = 0LL;
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v9, this + 1);
    v5 = v9[0];
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v10, a2);
    v4 = TransformInputMethodsForLanguage(v10[0], v5, string);
    if ( v4 >= 0 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(string[0], 0LL);
      if ( !(unsigned int)InstallLayoutOrTip(StringRawBuffer, 0LL) )
        v4 = -2147467259;
    }
    Windows::Internal::String::~String(string);
  }
  return (unsigned int)v4;
}
