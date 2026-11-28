/*
 * XREFs of ?UpdatePrimaryKeyboardProfile@CKeyboardLogicSingleton@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x1800BDE60
 * Callers:
 *     ?SetPrimaryKeyboardProfile@CKeyboardLogicSingleton@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x1800BDDC0 (-SetPrimaryKeyboardProfile@CKeyboardLogicSingleton@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180015100 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001CEE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_GCSelectedInputMethodsData@@QEAAPEAXI@Z @ 0x1800BA22C (--_GCSelectedInputMethodsData@@QEAAPEAXI@Z.c)
 *     ?GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEAUINPUTMETHODDATATYPE@@@Z @ 0x1801FFA04 (-GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEAUINPUTMETHODDATATY.c)
 *     ?Initialize@CSelectedInputMethodsData@@QEAAJXZ @ 0x1801FFB20 (-Initialize@CSelectedInputMethodsData@@QEAAJXZ.c)
 *     ?SetInputMethodOverride@CSelectedInputMethodsData@@QEAAJH@Z @ 0x1801FFD3C (-SetInputMethodOverride@CSelectedInputMethodsData@@QEAAJH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CKeyboardLogicSingleton::UpdatePrimaryKeyboardProfile(
        CKeyboardLogicSingleton *this,
        const WCHAR *a2)
{
  CSelectedInputMethodsData *v3; // rax
  CSelectedInputMethodsData *v4; // rbx
  int v5; // eax
  const char *v6; // r9
  __int64 v7; // rsi
  unsigned int i; // edi
  __int64 v9; // r8
  int InputMethod; // eax
  int v11; // eax
  __int64 result; // rax
  char v13[376]; // [rsp+40h] [rbp-7C8h] BYREF
  char v14[512]; // [rsp+1B8h] [rbp-650h] BYREF
  WCHAR String2[532]; // [rsp+3B8h] [rbp-450h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+808h] [rbp+0h]

  try
  {
    v3 = (CSelectedInputMethodsData *)operator new(0x428uLL);
    v4 = v3;
    if ( v3 )
    {
      *(_BYTE *)v3 = 0;
      *((_QWORD *)v3 + 130) = 0LL;
      *((_QWORD *)v3 + 131) = 0LL;
      *((_QWORD *)v3 + 132) = 0LL;
      *((_WORD *)v3 + 262) = 0;
    }
    else
    {
      v4 = 0LL;
    }
    v5 = CSelectedInputMethodsData::Initialize(v4);
    if ( v5 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        206LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
        (const char *)(unsigned int)v5);
    v7 = (*((_QWORD *)v4 + 131) - *((_QWORD *)v4 + 130)) / 684LL;
    for ( i = 0; i < (unsigned int)v7; ++i )
    {
      memset_0(v13, 0, 0x794uLL);
      InputMethod = CSelectedInputMethodsData::GetInputMethod(v4, i, v9, v14);
      if ( InputMethod < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          211LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
          (const char *)(unsigned int)InputMethod);
      if ( CompareStringOrdinal(a2 + 444, -1, String2, -1, 1) == 2 )
      {
        v11 = CSelectedInputMethodsData::SetInputMethodOverride(v4, i);
        if ( v11 >= 0 )
          break;
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          214LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
          (const char *)(unsigned int)v11);
      }
    }
    if ( v4 )
      CSelectedInputMethodsData::`scalar deleting destructor'(v4);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xDD,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
                           v6);
  }
  return result;
}
