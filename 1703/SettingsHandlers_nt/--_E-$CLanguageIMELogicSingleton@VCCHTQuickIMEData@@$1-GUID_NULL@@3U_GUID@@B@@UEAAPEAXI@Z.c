/*
 * XREFs of ??_E?$CLanguageIMELogicSingleton@VCCHTQuickIMEData@@$1?GUID_NULL@@3U_GUID@@B@@UEAAPEAXI@Z @ 0x180100D40
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CLanguageIMELogicSingleton@VCCHTQuickIMEData@@$1?GUID_NULL@@3U_GUID@@B@@UEAA@XZ @ 0x18001987C (--1-$CLanguageIMELogicSingleton@VCCHTQuickIMEData@@$1-GUID_NULL@@3U_GUID@@B@@UEAA@XZ.c)
 */

_QWORD *__fastcall CLanguageIMELogicSingleton<CCHTQuickIMEData,&_GUID const GUID_NULL>::`vector deleting destructor'(
        _QWORD *a1,
        char a2)
{
  CLanguageIMELogicSingleton<CCHTQuickIMEData,&_GUID const GUID_NULL>::~CLanguageIMELogicSingleton<CCHTQuickIMEData,&_GUID const GUID_NULL>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
