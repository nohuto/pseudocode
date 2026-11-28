/*
 * XREFs of ?EnumerateSupportedKeyboards@CKeyboardLogicSingleton@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@@Z @ 0x180022878
 * Callers:
 *     ?GetSettingsCollection@CKeyboardAvailableProfileCollectionSetting@DataModel@SystemSettings@@MEAAJXZ @ 0x1800216D0 (-GetSettingsCollection@CKeyboardAvailableProfileCollectionSetting@DataModel@SystemSettings@@MEAA.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     ?EnsureSupportedKeyboardsData@CKeyboardLogicSingleton@@AEAAJXZ @ 0x180022540 (-EnsureSupportedKeyboardsData@CKeyboardLogicSingleton@@AEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?GetTileText@CKeyboardLogicSingleton@@AEAAXAEAUEXTENDED_INPUTMETHODDATATYPE@@_N@Z @ 0x1800BDAB4 (-GetTileText@CKeyboardLogicSingleton@@AEAAXAEAUEXTENDED_INPUTMETHODDATATYPE@@_N@Z.c)
 *     ?GetAt@CSupportedInputMethodsData@@QEAAJHPEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x18020039C (-GetAt@CSupportedInputMethodsData@@QEAAJHPEAUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 */

__int64 __fastcall CKeyboardLogicSingleton::EnumerateSupportedKeyboards(
        CKeyboardLogicSingleton *a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  int v5; // eax
  unsigned int v6; // ebx
  CSupportedInputMethodsData *v8; // rdi
  int v9; // esi
  __int64 v10; // rbx
  int v11; // eax
  CKeyboardLogicSingleton *v12; // rcx
  unsigned int v13; // edi
  int v14[4]; // [rsp+20h] [rbp-7D8h] BYREF
  _BYTE *v15; // [rsp+30h] [rbp-7C8h]
  _BYTE v16[1952]; // [rsp+40h] [rbp-7B8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+7F8h] [rbp+0h]

  v5 = CKeyboardLogicSingleton::EnsureSupportedKeyboardsData(a1, a2, a3, a4);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v8 = *(&xmmword_1803B8F60 + 1);
    v9 = 0;
    v10 = (__int64)(*((_QWORD *)*(&xmmword_1803B8F60 + 1) + 71) - *((_QWORD *)*(&xmmword_1803B8F60 + 1) + 70)) >> 5;
    if ( (int)v10 <= 0 )
    {
      return 0LL;
    }
    else
    {
      while ( 1 )
      {
        memset_0(v16, 0, 0x794uLL);
        v11 = CSupportedInputMethodsData::GetAt(v8, v9, (struct EXTENDED_INPUTMETHODDATATYPE *)v16);
        v13 = v11;
        if ( v11 < 0 )
          break;
        CKeyboardLogicSingleton::GetTileText(v12, (struct EXTENDED_INPUTMETHODDATATYPE *)v16, 0);
        v14[0] = 2;
        v15 = v16;
        (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 8LL))(a2, v14);
        if ( ++v9 >= (int)v10 )
          return 0LL;
        v8 = *(&xmmword_1803B8F60 + 1);
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x6D,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
        (const char *)(unsigned int)v11);
      return v13;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x67,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
}
