/*
 * XREFs of ?Initialize@CKeyboardLayoutData@@AEAAJPEBG@Z @ 0x180163C10
 * Callers:
 *     ?CreateInstance@CKeyboardLayoutData@@SAJPEBGPEAPEAV1@@Z @ 0x180163B68 (-CreateInstance@CKeyboardLayoutData@@SAJPEBGPEAPEAV1@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DD28 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180077D38 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?ReadKeyboardLayoutFromRegister@CKeyboardLayoutData@@AEAAJAEAW4KeyboardLayoutMode@@@Z @ 0x180163D80 (-ReadKeyboardLayoutFromRegister@CKeyboardLayoutData@@AEAAJAEAW4KeyboardLayoutMode@@@Z.c)
 *     ?GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z @ 0x180240948 (-GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z.c)
 *     LUAIsUserUACAdmin @ 0x1802928F0 (LUAIsUserUACAdmin.c)
 */

__int64 __fastcall CKeyboardLayoutData::Initialize(CKeyboardLayoutData *this, char *a2)
{
  int v4; // esi
  __int64 v5; // rdx
  __int64 result; // rax
  int KeyboardLayoutFromRegister; // eax
  int v8[4]; // [rsp+20h] [rbp-238h] BYREF
  unsigned __int16 v9[256]; // [rsp+30h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  *((_BYTE *)this + 52) = 0;
  v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)this,
         a2,
         0xFFFFFFFFFFFFFFFFuLL);
  if ( v4 < 0 )
  {
    v5 = 78LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\keyboardlayoutdata.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  GetLangDBStringProperty(Bcp47GetIsoLanguageCode, (const unsigned __int16 *)a2, 256, v9);
  v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)this + 24,
         (char *)v9,
         0xFFFFFFFFFFFFFFFFuLL);
  if ( v4 < 0 )
  {
    v5 = 83LL;
    goto LABEL_3;
  }
  KeyboardLayoutFromRegister = CKeyboardLayoutData::ReadKeyboardLayoutFromRegister(
                                 this,
                                 (CKeyboardLayoutData *)((char *)this + 48));
  if ( KeyboardLayoutFromRegister < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      85LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\keyboardlayoutdata.cpp",
      (const char *)(unsigned int)KeyboardLayoutFromRegister);
  v8[0] = 1;
  LUAIsUserUACAdmin(v8);
  result = 0LL;
  *((_BYTE *)this + 52) = v8[0] == 1;
  return result;
}
