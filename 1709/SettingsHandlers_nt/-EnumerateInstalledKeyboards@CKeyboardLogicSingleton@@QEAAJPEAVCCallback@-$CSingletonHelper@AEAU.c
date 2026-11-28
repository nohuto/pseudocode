/*
 * XREFs of ?EnumerateInstalledKeyboards@CKeyboardLogicSingleton@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@QEBG@Z @ 0x180022608
 * Callers:
 *     ?GetSettingsCollection@CKeyboardInstalledProfilesCollectionSetting@DataModel@SystemSettings@@MEAAJXZ @ 0x1800BAE10 (-GetSettingsCollection@CKeyboardInstalledProfilesCollectionSetting@DataModel@SystemSettings@@MEA.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180015100 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001CEE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180075E2C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??_GCSelectedInputMethodsData@@QEAAPEAXI@Z @ 0x1800BA22C (--_GCSelectedInputMethodsData@@QEAAPEAXI@Z.c)
 *     ?EnsureInstalledKeyboardsData@CKeyboardLogicSingleton@@AEAAJXZ @ 0x1800BD980 (-EnsureInstalledKeyboardsData@CKeyboardLogicSingleton@@AEAAJXZ.c)
 *     ?GetTileText@CKeyboardLogicSingleton@@AEAAXAEAUEXTENDED_INPUTMETHODDATATYPE@@_N@Z @ 0x1800BDAB4 (-GetTileText@CKeyboardLogicSingleton@@AEAAXAEAUEXTENDED_INPUTMETHODDATATYPE@@_N@Z.c)
 *     ?GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEAUINPUTMETHODDATATYPE@@@Z @ 0x1801FFA04 (-GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEAUINPUTMETHODDATATY.c)
 *     ?GetInputMethodOverride@CSelectedInputMethodsData@@SAJHPEAG@Z @ 0x1801FFA98 (-GetInputMethodOverride@CSelectedInputMethodsData@@SAJHPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CKeyboardLogicSingleton::EnumerateInstalledKeyboards(__int64 a1, __int64 a2, __int64 a3)
{
  CSelectedInputMethodsData *v5; // rax
  CSelectedInputMethodsData *v6; // rbx
  CKeyboardLogicSingleton *v7; // rcx
  int v8; // eax
  const char *v9; // r9
  CSelectedInputMethodsData *v10; // rsi
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // r14
  int i; // edi
  __int64 v15; // r8
  int InputMethod; // eax
  CKeyboardLogicSingleton *v17; // rcx
  __int64 result; // rax
  int v19; // [rsp+38h] [rbp-A10h] BYREF
  __int64 v20; // [rsp+40h] [rbp-A08h]
  _BYTE *v21; // [rsp+48h] [rbp-A00h]
  __int64 v22; // [rsp+50h] [rbp-9F8h]
  __int64 v23; // [rsp+58h] [rbp-9F0h]
  _BYTE v24[376]; // [rsp+60h] [rbp-9E8h] BYREF
  _BYTE v25[512]; // [rsp+1D8h] [rbp-870h] BYREF
  WCHAR String1[260]; // [rsp+3D8h] [rbp-670h] BYREF
  char v27; // [rsp+5E1h] [rbp-467h]
  WCHAR String2[264]; // [rsp+800h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A48h] [rbp+0h]

  v23 = -2LL;
  try
  {
    *(_QWORD *)&xmmword_1803B8F70 = a2;
    v5 = (CSelectedInputMethodsData *)operator new(0x428uLL);
    v6 = v5;
    if ( v5 )
    {
      *(_BYTE *)v5 = 0;
      *((_QWORD *)v5 + 130) = 0LL;
      *((_QWORD *)v5 + 131) = 0LL;
      *((_QWORD *)v5 + 132) = 0LL;
      *((_WORD *)v5 + 262) = 0;
    }
    else
    {
      v6 = 0LL;
    }
    memset_0(String2, 0, 0x208uLL);
    CSelectedInputMethodsData::GetInputMethodOverride(260, (unsigned __int16 *)String2);
    v8 = CKeyboardLogicSingleton::EnsureInstalledKeyboardsData(v7);
    if ( v8 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        72LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
        (const char *)(unsigned int)v8);
    v10 = xmmword_1803B8F60;
    v11 = *((_QWORD *)xmmword_1803B8F60 + 131) - *((_QWORD *)xmmword_1803B8F60 + 130);
    v12 = (unsigned __int128)(v11 * (__int128)0xBFA02FE80BFA03LL) >> 64;
    v13 = v11 / 684;
    for ( i = 0; i < (int)v13; ++i )
    {
      memset_0(v24, 0, 0x794uLL);
      InputMethod = CSelectedInputMethodsData::GetInputMethod(v10, (unsigned int)i, v15, v25);
      v17 = retaddr;
      if ( InputMethod < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          77LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
          (const char *)(unsigned int)InputMethod);
      v27 = 1;
      CKeyboardLogicSingleton::GetTileText(v17, (struct EXTENDED_INPUTMETHODDATATYPE *)v24, 1);
      if ( CompareStringOrdinal(String1, -1, String2, -1, 1) == 2 )
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (char *)&xmmword_1803B8F70 + 8,
          String1,
          -1LL);
      v19 = 1;
      v21 = v24;
      v22 = a3;
      v20 = xmmword_1803B8F70;
      (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 8LL))(a2, &v19);
      v10 = xmmword_1803B8F60;
    }
    if ( v6 )
      CSelectedInputMethodsData::`scalar deleting destructor'(v6, v12);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x63,
                           (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
                           v9);
  }
  return result;
}
