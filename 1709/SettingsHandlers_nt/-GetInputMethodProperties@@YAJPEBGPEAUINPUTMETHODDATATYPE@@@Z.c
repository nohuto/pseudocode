/*
 * XREFs of ?GetInputMethodProperties@@YAJPEBGPEAUINPUTMETHODDATATYPE@@@Z @ 0x1801FE620
 * Callers:
 *     ?GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEAUINPUTMETHODDATATYPE@@@Z @ 0x1801FFA04 (-GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEAUINPUTMETHODDATATY.c)
 *     ?GetAt@CSupportedInputMethodsData@@QEAAJHPEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x18020039C (-GetAt@CSupportedInputMethodsData@@QEAAJHPEAUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004E7A8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180071000 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z @ 0x1801FE7A8 (-GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z.c)
 */

int __fastcall GetInputMethodProperties(size_t *a1, struct INPUTMETHODDATATYPE *a2)
{
  int result; // eax
  int v5; // ebx
  bool v6; // zf
  int v7; // [rsp+20h] [rbp-30h] BYREF
  _QWORD v8[4]; // [rsp+28h] [rbp-28h] BYREF

  result = StringCchCopyW((unsigned __int16 *)a2 + 256, 0x100uLL, a1);
  v5 = 0;
  if ( result >= 0 )
  {
    result = GetLangDBStringProperty(
               GetInputMethodDescription,
               (const unsigned __int16 *)a1,
               256,
               (unsigned __int16 *)a2);
    if ( result >= 0 )
    {
      v7 = 0;
      Windows::Internal::StringReference::_ConstructorHelper(
        (Windows::Internal::StringReference *)v8,
        (const WCHAR *)a1);
      result = IsTouchEnabledInputMethod(v8[0], &v7);
      if ( result >= 0 )
      {
        v6 = v7 == 1;
        v7 = 0;
        *((_BYTE *)a2 + 1030) = v6;
        Windows::Internal::StringReference::_ConstructorHelper(
          (Windows::Internal::StringReference *)v8,
          (const WCHAR *)a1);
        result = IsImmersiveInputMethod(v8[0], &v7);
        if ( result >= 0 )
        {
          v6 = v7 == 1;
          v7 = 0;
          *((_BYTE *)a2 + 1029) = v6;
          Windows::Internal::StringReference::_ConstructorHelper(
            (Windows::Internal::StringReference *)v8,
            (const WCHAR *)a1);
          result = IsImeInputMethod(v8[0], &v7);
          if ( result >= 0 )
          {
            LOBYTE(v5) = v7 == 1;
            *((_DWORD *)a2 + 256) = v5;
          }
        }
      }
    }
  }
  return result;
}
