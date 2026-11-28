/*
 * XREFs of ?Release@?$CTSmartObj@PEAVCCHTBopomofoIMEData@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x18010C91C
 * Callers:
 *     ??1?$CLanguageIMELogicSingleton@VCCHTBopomofoIMEData@@$E?CLSID_TCIMECOMPONENTMGR@@3U_GUID@@B@@UEAA@XZ @ 0x18000AE54 (--1-$CLanguageIMELogicSingleton@VCCHTBopomofoIMEData@@$E-CLSID_TCIMECOMPONENTMGR@@3U_GUID@@B@@UE.c)
 *     ?OnSingletonDeinit@?$CLanguageIMELogicSingleton@VCCHTBopomofoIMEData@@$E?CLSID_TCIMECOMPONENTMGR@@3U_GUID@@B@@MEAAXXZ @ 0x18010C5D0 (-OnSingletonDeinit@-$CLanguageIMELogicSingleton@VCCHTBopomofoIMEData@@$E-CLSID_TCIMECOMPONENTMGR.c)
 * Callees:
 *     ??_GCCHTBopomofoIMEData@@QEAAPEAXI@Z @ 0x18010A418 (--_GCCHTBopomofoIMEData@@QEAAPEAXI@Z.c)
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
