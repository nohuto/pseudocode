/*
 * XREFs of ?DbgPrintfW@@YAXKPEBGZZ @ 0x1804C9DCC
 * Callers:
 *     EasEngineUninitialize @ 0x1804C997C (EasEngineUninitialize.c)
 *     ?EasEngineIsMDMEnforced@@YAJPEAH@Z @ 0x1804C9A58 (-EasEngineIsMDMEnforced@@YAJPEAH@Z.c)
 *     EasEngineIsEASInstalled @ 0x1804C9B88 (EasEngineIsEASInstalled.c)
 *     ?_CheckForControlledUsers@@YAJPEAXPEAH@Z @ 0x1804C9E68 (-_CheckForControlledUsers@@YAJPEAXPEAH@Z.c)
 *     ?_CheckForMDMEnforcement@@YAJPEAXPEAH@Z @ 0x1804C9FB4 (-_CheckForMDMEnforcement@@YAJPEAXPEAH@Z.c)
 *     ?_LockStore@@YAJHPEAPEAX@Z @ 0x1804CA0A4 (-_LockStore@@YAJHPEAPEAX@Z.c)
 *     ?_ParsePolicies@@YAJKPEAU_tagEASPolicy@@PEAU_tagPasswordPolicies@@PEAK2PEAH@Z @ 0x1804CA170 (-_ParsePolicies@@YAJKPEAU_tagEASPolicy@@PEAU_tagPasswordPolicies@@PEAK2PEAH@Z.c)
 *     ?_ReadPolicies@@YAJPEAXPEAKPEAPEAU_tagEASPolicy@@@Z @ 0x1804CA308 (-_ReadPolicies@@YAJPEAXPEAKPEAPEAU_tagEASPolicy@@@Z.c)
 *     ?_RegValueToVariant@@YAJKKPEBEPEAUtagPROPVARIANT@@@Z @ 0x1804CA6F0 (-_RegValueToVariant@@YAJKKPEBEPEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z @ 0x180093C00 (-StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void DbgPrintfW(unsigned int a1, size_t *a2, ...)
{
  unsigned __int16 v4[512]; // [rsp+20h] [rbp-428h] BYREF
  va_list va; // [rsp+460h] [rbp+18h] BYREF

  va_start(va, a2);
  if ( g_pFnLog )
  {
    memset_0(v4, 0, sizeof(v4));
    if ( (int)StringCchVPrintfW(v4, 0x200uLL, a2, va) >= 0 )
    {
      if ( g_pFnLog )
        g_pFnLog(a1, v4);
    }
  }
}
