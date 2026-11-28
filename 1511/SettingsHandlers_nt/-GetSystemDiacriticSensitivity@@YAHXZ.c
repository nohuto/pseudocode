/*
 * XREFs of ?GetSystemDiacriticSensitivity@@YAHXZ @ 0x180255CDC
 * Callers:
 *     ?GenerateSortKeyForMatching@@YAHPEBGHW4SORTKEY_MODIFIER@@PEAUtagPROPVARIANT@@@Z @ 0x180257CEC (-GenerateSortKeyForMatching@@YAHPEBGHW4SORTKEY_MODIFIER@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?Initialize@CConditionEvaluator@@UEAAJPEBUtagCONDITIONEVALINFO@@H@Z @ 0x180257E70 (-Initialize@CConditionEvaluator@@UEAAJPEBUtagCONDITIONEVALINFO@@H@Z.c)
 * Callees:
 *     ?GetSystemNormalization@@YAKXZ @ 0x180255CF8 (-GetSystemNormalization@@YAKXZ.c)
 */

__int64 GetSystemDiacriticSensitivity(void)
{
  return ((unsigned __int8)GetSystemNormalization() >> 1) & 1;
}
