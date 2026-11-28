/*
 * XREFs of ?EnumerateInstalledInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@Z @ 0x18013C65C
 * Callers:
 *     ?GetSettingsCollection@CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@MEAAJXZ @ 0x1800D7E30 (-GetSettingsCollection@CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@.c)
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureInstalledInputMethodsData@CInputMethodsData@@AEAAJXZ @ 0x18013CB68 (-_EnsureInstalledInputMethodsData@CInputMethodsData@@AEAAJXZ.c)
 *     ?_GetTileText@CInputMethodsData@@AEAAXAEAUEXTENDED_INPUTMETHODDATATYPE@@_N@Z @ 0x18013CE44 (-_GetTileText@CInputMethodsData@@AEAAXAEAUEXTENDED_INPUTMETHODDATATYPE@@_N@Z.c)
 *     ?GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEAUINPUTMETHODDATATYPE@@@Z @ 0x1801FFA04 (-GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEAUINPUTMETHODDATATY.c)
 */

__int64 __fastcall CInputMethodsData::EnumerateInstalledInputMethods(CInputMethodsData *a1, __int64 a2)
{
  int v3; // esi
  CSelectedInputMethodsData *v4; // rbp
  unsigned int v5; // ebx
  __int64 v6; // rdi
  __int64 v7; // r8
  CInputMethodsData *v8; // rcx
  int v10; // [rsp+20h] [rbp-7E8h] BYREF
  __int64 v11; // [rsp+28h] [rbp-7E0h]
  _BYTE *v12; // [rsp+30h] [rbp-7D8h]
  _BYTE v13[376]; // [rsp+40h] [rbp-7C8h] BYREF
  _BYTE v14[1576]; // [rsp+1B8h] [rbp-650h] BYREF

  *(_QWORD *)&xmmword_1803BA070 = a2;
  v3 = CInputMethodsData::_EnsureInstalledInputMethodsData(a1);
  if ( v3 >= 0 )
  {
    v4 = xmmword_1803BA060;
    v5 = 0;
    v6 = (*((_QWORD *)xmmword_1803BA060 + 131) - *((_QWORD *)xmmword_1803BA060 + 130)) / 684LL;
    if ( (int)v6 > 0 )
    {
      while ( 1 )
      {
        memset_0(v13, 0, 0x794uLL);
        if ( (int)CSelectedInputMethodsData::GetInputMethod(v4, v5, v7, v14) >= 0 )
        {
          v14[1033] = 1;
          CInputMethodsData::_GetTileText(v8, (struct EXTENDED_INPUTMETHODDATATYPE *)v13, 1);
          v10 = 1;
          v12 = v13;
          v11 = xmmword_1803BA070;
          (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 8LL))(a2, &v10);
        }
        if ( (int)++v5 >= (int)v6 )
          break;
        v4 = xmmword_1803BA060;
      }
    }
  }
  return (unsigned int)v3;
}
