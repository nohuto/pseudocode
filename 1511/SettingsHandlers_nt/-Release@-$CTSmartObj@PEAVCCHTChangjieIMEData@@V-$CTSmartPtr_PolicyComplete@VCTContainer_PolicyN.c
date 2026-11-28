/*
 * XREFs of ?Release@?$CTSmartObj@PEAVCCHTChangjieIMEData@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x18010C940
 * Callers:
 *     ??1?$CLanguageIMELogicSingleton@VCCHTChangjieIMEData@@$E?GUID_NULL@@3U_GUID@@B@@UEAA@XZ @ 0x18000AFD4 (--1-$CLanguageIMELogicSingleton@VCCHTChangjieIMEData@@$E-GUID_NULL@@3U_GUID@@B@@UEAA@XZ.c)
 *     ??1?$CLanguageIMELogicSingleton@VCCHTQuickIMEData@@$E?GUID_NULL@@3U_GUID@@B@@UEAA@XZ @ 0x18000B034 (--1-$CLanguageIMELogicSingleton@VCCHTQuickIMEData@@$E-GUID_NULL@@3U_GUID@@B@@UEAA@XZ.c)
 *     ?OnSingletonDeinit@?$CLanguageIMELogicSingleton@VCCHTQuickIMEData@@$E?GUID_NULL@@3U_GUID@@B@@MEAAXXZ @ 0x18010C600 (-OnSingletonDeinit@-$CLanguageIMELogicSingleton@VCCHTQuickIMEData@@$E-GUID_NULL@@3U_GUID@@B@@MEA.c)
 * Callees:
 *     ??_GCCHTQuickIMEData@@QEAAPEAXI@Z @ 0x18010A44C (--_GCCHTQuickIMEData@@QEAAPEAXI@Z.c)
 */

CCHTQuickIMEData *__fastcall CTSmartObj<CCHTChangjieIMEData *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(
        CCHTQuickIMEData **a1)
{
  CCHTQuickIMEData *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return CCHTQuickIMEData::`scalar deleting destructor'(result);
  return result;
}
