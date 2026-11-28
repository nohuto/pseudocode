/*
 * XREFs of ?EnsureSupportedKeyboardsData@CKeyboardLogicSingleton@@AEAAJXZ @ 0x180022540
 * Callers:
 *     ?EnumerateSupportedKeyboards@CKeyboardLogicSingleton@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@@Z @ 0x180022878 (-EnumerateSupportedKeyboards@CKeyboardLogicSingleton@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAU.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180015100 (--2@YAPEAX_K@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001CEE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CSupportedInputMethodsData@@QEAA@PEBG@Z @ 0x1800BD7B0 (--0CSupportedInputMethodsData@@QEAA@PEBG@Z.c)
 *     ?reset@?$unique_ptr@VCSupportedInputMethodsData@@U?$default_delete@VCSupportedInputMethodsData@@@std@@@std@@QEAAXPEAVCSupportedInputMethodsData@@@Z @ 0x1800BE170 (-reset@-$unique_ptr@VCSupportedInputMethodsData@@U-$default_delete@VCSupportedInputMethodsData@@.c)
 *     ?Initialize@CSupportedInputMethodsData@@QEAAJXZ @ 0x18020047C (-Initialize@CSupportedInputMethodsData@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CKeyboardLogicSingleton::EnsureSupportedKeyboardsData(
        CKeyboardLogicSingleton *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  CSupportedInputMethodsData *v4; // rax
  int v5; // eax
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    if ( !*(&xmmword_1803B8F60 + 1) )
    {
      v4 = (CSupportedInputMethodsData *)operator new(0x260uLL);
      if ( v4 )
        v4 = CSupportedInputMethodsData::CSupportedInputMethodsData(v4, (const unsigned __int16 *)lpString1);
      std::unique_ptr<CSupportedInputMethodsData>::reset(&xmmword_1803B8F60 + 1, v4);
      v5 = CSupportedInputMethodsData::Initialize(*(&xmmword_1803B8F60 + 1));
      if ( v5 < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          128LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
          (const char *)(unsigned int)v5);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x85,
                           (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
                           a4);
  }
  return result;
}
