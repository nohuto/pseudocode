/*
 * XREFs of ?Release@?$CTSmartObj@PEAVCCHTChangjieIMEData@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x180115510
 * Callers:
 *     ??1?$CLanguageIMELogicSingleton@VCCHTQuickIMEData@@$1?GUID_NULL@@3U_GUID@@B@@UEAA@XZ @ 0x180016168 (--1-$CLanguageIMELogicSingleton@VCCHTQuickIMEData@@$1-GUID_NULL@@3U_GUID@@B@@UEAA@XZ.c)
 *     ??1?$CLanguageIMELogicSingleton@VCCHTChangjieIMEData@@$1?GUID_NULL@@3U_GUID@@B@@UEAA@XZ @ 0x1800161C8 (--1-$CLanguageIMELogicSingleton@VCCHTChangjieIMEData@@$1-GUID_NULL@@3U_GUID@@B@@UEAA@XZ.c)
 *     ?OnSingletonDeinit@?$CLanguageIMELogicSingleton@VCCHTQuickIMEData@@$1?GUID_NULL@@3U_GUID@@B@@MEAAXXZ @ 0x180114F60 (-OnSingletonDeinit@-$CLanguageIMELogicSingleton@VCCHTQuickIMEData@@$1-GUID_NULL@@3U_GUID@@B@@MEA.c)
 * Callees:
 *     ??_GCCHTQuickIMEData@@QEAAPEAXI@Z @ 0x180112984 (--_GCCHTQuickIMEData@@QEAAPEAXI@Z.c)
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
