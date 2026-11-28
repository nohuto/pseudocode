/*
 * XREFs of ?GetSystemDiacriticSensitivity@@YAHXZ @ 0x18029A5C0
 * Callers:
 *     ?GenerateSortKeyForMatching@@YAHPEBGHW4SORTKEY_MODIFIER@@PEAUtagPROPVARIANT@@@Z @ 0x180299F3C (-GenerateSortKeyForMatching@@YAHPEBGHW4SORTKEY_MODIFIER@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?Initialize@CConditionEvaluator@@UEAAJPEBUtagCONDITIONEVALINFO@@H@Z @ 0x18029AE70 (-Initialize@CConditionEvaluator@@UEAAJPEBUtagCONDITIONEVALINFO@@H@Z.c)
 *     ?CPL_StrStrI@@YAPEBGPEBG0@Z @ 0x18031F510 (-CPL_StrStrI@@YAPEBGPEBG0@Z.c)
 *     ?_SearchTask@CControlPanelTasks@@CA_NPEAUCONTROLPANELTASK@@PEAUTASKWITHOVERRIDE@@PEAUICondition@@PEBGPEAW4TASKMATCH@@@Z @ 0x1804512F4 (-_SearchTask@CControlPanelTasks@@CA_NPEAUCONTROLPANELTASK@@PEAUTASKWITHOVERRIDE@@PEAUICondition@.c)
 *     ?GetSearchKeyFlags@@YA?AW4SEARCHKEY_FLAGS@@PEBG@Z @ 0x180553ADC (-GetSearchKeyFlags@@YA-AW4SEARCHKEY_FLAGS@@PEBG@Z.c)
 * Callees:
 *     ?GetSystemNormalization@@YAKXZ @ 0x18029A5DC (-GetSystemNormalization@@YAKXZ.c)
 */

__int64 GetSystemDiacriticSensitivity(void)
{
  return ((unsigned __int8)GetSystemNormalization() >> 1) & 1;
}
