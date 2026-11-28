/*
 * XREFs of ?GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEAUINPUTMETHODDATATYPE@@@Z @ 0x1801FFA04
 * Callers:
 *     ?EnumerateInstalledKeyboards@CKeyboardLogicSingleton@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@QEBG@Z @ 0x180022608 (-EnumerateInstalledKeyboards@CKeyboardLogicSingleton@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAU.c)
 *     ?IsRemovableKeyboard@CKeyboardLogicSingleton@@QEAA_NAEBUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x1800229AC (-IsRemovableKeyboard@CKeyboardLogicSingleton@@QEAA_NAEBUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 *     ?Invoke@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800BB440 (-Invoke@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?UpdatePrimaryKeyboardProfile@CKeyboardLogicSingleton@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x1800BDE60 (-UpdatePrimaryKeyboardProfile@CKeyboardLogicSingleton@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 *     ?EnumerateInstalledInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@Z @ 0x18013C65C (-EnumerateInstalledInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAUSIn.c)
 *     ?SetInputMethodOverride@CSelectedInputMethodsData@@QEAAJH@Z @ 0x1801FFD3C (-SetInputMethodOverride@CSelectedInputMethodsData@@QEAAJH@Z.c)
 * Callees:
 *     ?GetInputMethodProperties@@YAJPEBGPEAUINPUTMETHODDATATYPE@@@Z @ 0x1801FE620 (-GetInputMethodProperties@@YAJPEBGPEAUINPUTMETHODDATATYPE@@@Z.c)
 */

__int64 __fastcall CSelectedInputMethodsData::GetInputMethod(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  unsigned int v6; // ebx
  HINSTANCE v7; // rcx

  v6 = 0;
  if ( GetInputMethodProperties((size_t *)(*(_QWORD *)(a1 + 1040) + 684LL * a2), (struct INPUTMETHODDATATYPE *)a4) >= 0 )
  {
    *(_BYTE *)(a4 + 1028) = 1;
  }
  else if ( *(_WORD *)(a1 + 524) )
  {
    if ( wcscpy_s((wchar_t *)a4, 0x100uLL, (const wchar_t *)(a1 + 524)) == 34 )
      return (unsigned int)-2147024809;
  }
  else
  {
    v7 = g_hinst;
    *(_BYTE *)(a4 + 1028) = 0;
    if ( !LoadStringW(v7, 0x6Fu, (LPWSTR)a4, 256) )
      return (unsigned int)-2147467259;
  }
  return v6;
}
