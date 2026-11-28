/*
 * XREFs of ?GetAt@CSupportedInputMethodsData@@QEAAJHPEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x1802A15E8
 * Callers:
 *     ?EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@Z @ 0x18013ABE4 (-EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAUSIn.c)
 * Callees:
 *     ?GetInputMethodProperties@@YAJPEBGPEAUINPUTMETHODDATATYPE@@@Z @ 0x18029EF9C (-GetInputMethodProperties@@YAJPEBGPEAUINPUTMETHODDATATYPE@@@Z.c)
 *     ?GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z @ 0x18029F12C (-GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z.c)
 *     ?_IsInputMethodInstalled@CSupportedInputMethodsData@@AEAA_NPEBG@Z @ 0x1802A17D4 (-_IsInputMethodInstalled@CSupportedInputMethodsData@@AEAA_NPEBG@Z.c)
 */

__int64 __fastcall CSupportedInputMethodsData::GetAt(
        CSupportedInputMethodsData *this,
        int a2,
        struct EXTENDED_INPUTMETHODDATATYPE *a3)
{
  __int64 v5; // r14
  size_t *v6; // rcx
  char v7; // di
  int InputMethodProperties; // ebx
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 result; // rax

  v5 = 32LL * a2;
  v6 = (size_t *)(v5 + *((_QWORD *)this + 70));
  if ( v6[3] >= 8 )
    v6 = (size_t *)*v6;
  v7 = 0;
  InputMethodProperties = GetInputMethodProperties(v6, (struct EXTENDED_INPUTMETHODDATATYPE *)((char *)a3 + 376));
  if ( InputMethodProperties >= 0 )
  {
    v9 = v5 + *((_QWORD *)this + 70);
    if ( *(_QWORD *)(v9 + 24) >= 8uLL )
      v9 = *(_QWORD *)v9;
    InputMethodProperties = GetLangDBStringProperty(
                              GetInputMethodTileName,
                              (const WCHAR *)v9,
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
        v10 = v5 + *((_QWORD *)this + 70);
        if ( *(_QWORD *)(v10 + 24) >= 8uLL )
          v10 = *(_QWORD *)v10;
        *((_BYTE *)a3 + 1409) = CSupportedInputMethodsData::_IsInputMethodInstalled(this, (const unsigned __int16 *)v10);
        v7 = 1;
      }
    }
  }
  result = (unsigned int)InputMethodProperties;
  *((_BYTE *)a3 + 1404) = v7;
  return result;
}
