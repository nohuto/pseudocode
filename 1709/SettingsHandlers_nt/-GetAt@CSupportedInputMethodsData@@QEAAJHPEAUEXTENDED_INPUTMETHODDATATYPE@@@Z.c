/*
 * XREFs of ?GetAt@CSupportedInputMethodsData@@QEAAJHPEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x18020039C
 * Callers:
 *     ?EnumerateSupportedKeyboards@CKeyboardLogicSingleton@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@@Z @ 0x180022878 (-EnumerateSupportedKeyboards@CKeyboardLogicSingleton@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAU.c)
 *     ?EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@Z @ 0x18013C780 (-EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAUSIn.c)
 * Callees:
 *     ?GetInputMethodProperties@@YAJPEBGPEAUINPUTMETHODDATATYPE@@@Z @ 0x1801FE620 (-GetInputMethodProperties@@YAJPEBGPEAUINPUTMETHODDATATYPE@@@Z.c)
 *     ?GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z @ 0x1801FE7A8 (-GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z.c)
 *     ?_IsInputMethodInstalled@CSupportedInputMethodsData@@AEAA_NPEBG@Z @ 0x18020056C (-_IsInputMethodInstalled@CSupportedInputMethodsData@@AEAA_NPEBG@Z.c)
 */

__int64 __fastcall CSupportedInputMethodsData::GetAt(
        CSupportedInputMethodsData *this,
        int a2,
        struct EXTENDED_INPUTMETHODDATATYPE *a3)
{
  __int64 v5; // r14
  size_t *v6; // rcx
  int InputMethodProperties; // ebx
  __int64 v8; // rdx
  __int64 v9; // rdx

  v5 = 32LL * a2;
  v6 = (size_t *)(v5 + *((_QWORD *)this + 70));
  if ( v6[3] >= 8 )
    v6 = (size_t *)*v6;
  InputMethodProperties = GetInputMethodProperties(v6, (struct EXTENDED_INPUTMETHODDATATYPE *)((char *)a3 + 376));
  if ( InputMethodProperties >= 0 )
  {
    v8 = v5 + *((_QWORD *)this + 70);
    if ( *(_QWORD *)(v8 + 24) >= 8uLL )
      v8 = *(_QWORD *)v8;
    InputMethodProperties = GetLangDBStringProperty(
                              GetInputMethodTileName,
                              (const WCHAR *)v8,
                              101,
                              (unsigned __int16 *)a3);
    if ( InputMethodProperties >= 0 )
    {
      InputMethodProperties = GetLangDBStringProperty(
                                Bcp47GetIsoScriptCode,
                                (const WCHAR *)this,
                                86,
                                (unsigned __int16 *)a3 + 101);
      if ( InputMethodProperties >= 0 )
      {
        v9 = v5 + *((_QWORD *)this + 70);
        if ( *(_QWORD *)(v9 + 24) >= 8uLL )
          v9 = *(_QWORD *)v9;
        *((_BYTE *)a3 + 1409) = CSupportedInputMethodsData::_IsInputMethodInstalled(this, (const unsigned __int16 *)v9);
      }
    }
  }
  *((_BYTE *)a3 + 1404) = InputMethodProperties >= 0;
  return (unsigned int)InputMethodProperties;
}
