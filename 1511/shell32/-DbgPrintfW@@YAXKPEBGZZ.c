/*
 * XREFs of ?DbgPrintfW@@YAXKPEBGZZ @ 0x18058ABC4
 * Callers:
 *     ?EasEngineUninitialize@@YAJXZ @ 0x18058A768 (-EasEngineUninitialize@@YAJXZ.c)
 *     ?EasEngineIsEASInstalled@@YAJPEAH@Z @ 0x18058A840 (-EasEngineIsEASInstalled@@YAJPEAH@Z.c)
 *     ?EasEngineIsMDMEnforced@@YAJPEAH@Z @ 0x18058AA8C (-EasEngineIsMDMEnforced@@YAJPEAH@Z.c)
 *     ?_CheckForControlledUsers@@YAJPEAXPEAH@Z @ 0x18058AC74 (-_CheckForControlledUsers@@YAJPEAXPEAH@Z.c)
 *     ?_CheckForMDMEnforcement@@YAJPEAXPEAH@Z @ 0x18058ADC0 (-_CheckForMDMEnforcement@@YAJPEAXPEAH@Z.c)
 *     ?_LockStore@@YAJHPEAPEAX@Z @ 0x18058AEBC (-_LockStore@@YAJHPEAPEAX@Z.c)
 *     ?_ParsePolicies@@YAJKPEAU_tagEASPolicy@@PEAU_tagPasswordPolicies@@PEAK2PEAH@Z @ 0x18058AF90 (-_ParsePolicies@@YAJKPEAU_tagEASPolicy@@PEAU_tagPasswordPolicies@@PEAK2PEAH@Z.c)
 *     ?_ReadPolicies@@YAJPEAXPEAKPEAPEAU_tagEASPolicy@@@Z @ 0x18058B12C (-_ReadPolicies@@YAJPEAXPEAKPEAPEAU_tagEASPolicy@@@Z.c)
 *     ?_RegValueToVariant@@YAJKKPEBEPEAUtagPROPVARIANT@@@Z @ 0x18058B518 (-_RegValueToVariant@@YAJKKPEBEPEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z @ 0x18002FE30 (-StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

void DbgPrintfW(unsigned int a1, const unsigned __int16 *a2, ...)
{
  unsigned __int16 SecuritySet; // [rsp+20h] [rbp-428h] BYREF
  BOOL SecuritySet_2; // [rsp+22h] [rbp-426h] BYREF
  va_list va; // [rsp+460h] [rbp+18h] BYREF

  va_start(va, a2);
  if ( g_pFnLog )
  {
    SecuritySet = 0;
    memset_0(&SecuritySet_2, 0, 0x3FEuLL);
    if ( (int)StringCchVPrintfW(&SecuritySet, 512LL, a2, va) >= 0 )
    {
      if ( g_pFnLog )
        ((void (__stdcall *)(unsigned int, unsigned __int16 *))g_pFnLog)(a1, &SecuritySet);
    }
  }
}
