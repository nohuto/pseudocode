/*
 * XREFs of ??_G?$CLanguageIMELogicSingleton@VCCHTBopomofoIMEData@@$1?CLSID_TCIMECOMPONENTMGR@@3U_GUID@@B@@UEAAPEAXI@Z @ 0x180112030
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CLanguageIMELogicSingleton@VCCHTBopomofoIMEData@@$1?CLSID_TCIMECOMPONENTMGR@@3U_GUID@@B@@UEAA@XZ @ 0x1800160A8 (--1-$CLanguageIMELogicSingleton@VCCHTBopomofoIMEData@@$1-CLSID_TCIMECOMPONENTMGR@@3U_GUID@@B@@UE.c)
 */

_QWORD *__fastcall CLanguageIMELogicSingleton<CCHTBopomofoIMEData,&_GUID const CLSID_TCIMECOMPONENTMGR>::`scalar deleting destructor'(
        _QWORD *a1,
        char a2)
{
  CLanguageIMELogicSingleton<CCHTBopomofoIMEData,&_GUID const CLSID_TCIMECOMPONENTMGR>::~CLanguageIMELogicSingleton<CCHTBopomofoIMEData,&_GUID const CLSID_TCIMECOMPONENTMGR>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
