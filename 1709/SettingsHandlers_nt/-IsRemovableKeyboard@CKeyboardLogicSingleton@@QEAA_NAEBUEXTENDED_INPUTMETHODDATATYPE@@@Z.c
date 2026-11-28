/*
 * XREFs of ?IsRemovableKeyboard@CKeyboardLogicSingleton@@QEAA_NAEBUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x1800229AC
 * Callers:
 *     ?UpdateRemovableState@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@AEAAX_N@Z @ 0x180021E34 (-UpdateRemovableState@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@AEAAX_N@Z.c)
 *     ?RemoveKeyboard@CKeyboardLogicSingleton@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x180022B18 (-RemoveKeyboard@CKeyboardLogicSingleton@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001CEE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnsureInstalledKeyboardsData@CKeyboardLogicSingleton@@AEAAJXZ @ 0x1800BD980 (-EnsureInstalledKeyboardsData@CKeyboardLogicSingleton@@AEAAJXZ.c)
 *     ?GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEAUINPUTMETHODDATATYPE@@@Z @ 0x1801FFA04 (-GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEAUINPUTMETHODDATATY.c)
 */

char __fastcall CKeyboardLogicSingleton::IsRemovableKeyboard(
        CKeyboardLogicSingleton *this,
        const struct EXTENDED_INPUTMETHODDATATYPE *a2)
{
  char v2; // bl
  int v4; // eax
  CSelectedInputMethodsData *v5; // r15
  __int64 v6; // rsi
  int v7; // r14d
  unsigned int v8; // ebp
  __int64 v9; // r8
  int InputMethod; // eax
  _BYTE v12[376]; // [rsp+20h] [rbp-7C8h] BYREF
  _BYTE v13[1576]; // [rsp+198h] [rbp-650h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+7E8h] [rbp+0h]

  v2 = 0;
  if ( *((_BYTE *)a2 + 1409) && (*((_DWORD *)a2 + 350) != 1 || *((_BYTE *)a2 + 1405)) )
  {
    v4 = CKeyboardLogicSingleton::EnsureInstalledKeyboardsData(this);
    if ( v4 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        278LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
        (const char *)(unsigned int)v4);
      __debugbreak();
    }
    v5 = xmmword_1803B8F60;
    v6 = (*((_QWORD *)xmmword_1803B8F60 + 131) - *((_QWORD *)xmmword_1803B8F60 + 130)) / 684LL;
    if ( (int)v6 > 1 )
    {
      v7 = 0;
      v8 = 0;
      while ( 1 )
      {
        memset_0(v12, 0, 0x794uLL);
        InputMethod = CSelectedInputMethodsData::GetInputMethod(v5, v8, v9, v13);
        if ( InputMethod < 0 )
        {
          wil::details::in1diag3::_Throw_Hr(
            retaddr,
            287LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
            (const char *)(unsigned int)InputMethod);
          JUMPOUT(0x180022B16LL);
        }
        if ( v13[1029] )
          ++v7;
        if ( (int)++v8 >= (int)v6 )
          break;
        v5 = xmmword_1803B8F60;
      }
      if ( *((_BYTE *)a2 + 1405) )
        return v7 > 1;
      else
        return *((_DWORD *)a2 + 350) != 1;
    }
  }
  return v2;
}
