/*
 * XREFs of ??_E?$CLanguageIMELogicSingleton@VCCHSPinyinIMEData@@$1?GUID_NULL@@3U_GUID@@B@@UEAAPEAXI@Z @ 0x18012D4E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CLanguageIMELogicSingleton@VCCHSPinyinIMEData@@$1?GUID_NULL@@3U_GUID@@B@@UEAA@XZ @ 0x180014078 (--1-$CLanguageIMELogicSingleton@VCCHSPinyinIMEData@@$1-GUID_NULL@@3U_GUID@@B@@UEAA@XZ.c)
 */

_QWORD *__fastcall CLanguageIMELogicSingleton<CCHSPinyinIMEData,&_GUID const GUID_NULL>::`vector deleting destructor'(
        _QWORD *a1,
        char a2)
{
  CLanguageIMELogicSingleton<CCHSPinyinIMEData,&_GUID const GUID_NULL>::~CLanguageIMELogicSingleton<CCHSPinyinIMEData,&_GUID const GUID_NULL>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
