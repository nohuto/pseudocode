/*
 * XREFs of ?GetSystemDiacriticSensitivity@@YAHXZ @ 0x180577030
 * Callers:
 *     ?CPL_StrStrI@@YAPEBGPEBG0@Z @ 0x1802D3874 (-CPL_StrStrI@@YAPEBGPEBG0@Z.c)
 *     ?_SearchTask@CControlPanelTasks@@CA_NPEAUCONTROLPANELTASK@@PEAUTASKWITHOVERRIDE@@PEAUICondition@@PEBGPEAW4TASKMATCH@@@Z @ 0x180432834 (-_SearchTask@CControlPanelTasks@@CA_NPEAUCONTROLPANELTASK@@PEAUTASKWITHOVERRIDE@@PEAUICondition@.c)
 *     ?GenerateSortKeyForMatching@@YAHPEBGHW4SORTKEY_MODIFIER@@PEAUtagPROPVARIANT@@@Z @ 0x1805228FC (-GenerateSortKeyForMatching@@YAHPEBGHW4SORTKEY_MODIFIER@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?Initialize@CConditionEvaluator@@UEAAJPEBUtagCONDITIONEVALINFO@@H@Z @ 0x180522AE0 (-Initialize@CConditionEvaluator@@UEAAJPEBUtagCONDITIONEVALINFO@@H@Z.c)
 *     ?GetSearchKeyFlags@@YA?AW4SEARCHKEY_FLAGS@@PEBG@Z @ 0x180577B6C (-GetSearchKeyFlags@@YA-AW4SEARCHKEY_FLAGS@@PEBG@Z.c)
 * Callees:
 *     ?GetSystemNormalization@@YAKXZ @ 0x18057704C (-GetSystemNormalization@@YAKXZ.c)
 */

__int64 GetSystemDiacriticSensitivity(void)
{
  return ((unsigned __int8)GetSystemNormalization() >> 1) & 1;
}
