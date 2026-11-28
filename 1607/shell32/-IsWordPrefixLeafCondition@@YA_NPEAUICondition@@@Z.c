/*
 * XREFs of ?IsWordPrefixLeafCondition@@YA_NPEAUICondition@@@Z @ 0x1805018A4
 * Callers:
 *     ?_SearchTask@CControlPanelTasks@@CA_NPEAUCONTROLPANELTASK@@PEAUTASKWITHOVERRIDE@@PEAUICondition@@PEBGPEAW4TASKMATCH@@@Z @ 0x1804512F4 (-_SearchTask@CControlPanelTasks@@CA_NPEAUCONTROLPANELTASK@@PEAUTASKWITHOVERRIDE@@PEAUICondition@.c)
 *     ?AppletMatchesQuery@CControlPanelAppletList@@SA_NPEAVCControlPanelItem@@PEBGPEAUICondition@@PEA_N@Z @ 0x18048F134 (-AppletMatchesQuery@CControlPanelAppletList@@SA_NPEAVCControlPanelItem@@PEBGPEAUICondition@@PEA_.c)
 *     ?IsConjunctiveWordPrefixCondition@@YA_NPEAUICondition@@@Z @ 0x18050127C (-IsConjunctiveWordPrefixCondition@@YA_NPEAUICondition@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z @ 0x180266C1C (-SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUt.c)
 */

char __fastcall IsWordPrefixLeafCondition(struct ICondition *a1)
{
  char v1; // bl
  enum tagCONDITION_OPERATION v3; // [rsp+20h] [rbp-18h] BYREF

  v1 = 1;
  if ( (int)SHGetComparisonInfo(a1, 0LL, &v3, 0LL) < 0 || v3 != COP_WORD_STARTSWITH )
    return 0;
  return v1;
}
