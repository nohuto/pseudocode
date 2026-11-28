/*
 * XREFs of ?Release@?$CTSmartObj@PEAVCCHTBopomofoIMEData@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x1801154EC
 * Callers:
 *     ??1?$CLanguageIMELogicSingleton@VCCHTBopomofoIMEData@@$1?CLSID_TCIMECOMPONENTMGR@@3U_GUID@@B@@UEAA@XZ @ 0x1800160A8 (--1-$CLanguageIMELogicSingleton@VCCHTBopomofoIMEData@@$1-CLSID_TCIMECOMPONENTMGR@@3U_GUID@@B@@UE.c)
 *     ?OnSingletonDeinit@?$CLanguageIMELogicSingleton@VCCHTBopomofoIMEData@@$1?CLSID_TCIMECOMPONENTMGR@@3U_GUID@@B@@MEAAXXZ @ 0x180114F30 (-OnSingletonDeinit@-$CLanguageIMELogicSingleton@VCCHTBopomofoIMEData@@$1-CLSID_TCIMECOMPONENTMGR.c)
 * Callees:
 *     ??_GCCHTBopomofoIMEData@@QEAAPEAXI@Z @ 0x180112950 (--_GCCHTBopomofoIMEData@@QEAAPEAXI@Z.c)
 */

CCHTBopomofoIMEData *__fastcall CTSmartObj<CCHTBopomofoIMEData *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(
        CCHTBopomofoIMEData **a1)
{
  CCHTBopomofoIMEData *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return CCHTBopomofoIMEData::`scalar deleting destructor'(result);
  return result;
}
