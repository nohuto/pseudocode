/*
 * XREFs of ?_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z @ 0x18029B6E8
 * Callers:
 *     ?GetEASPolicyDeviceLockTimeoutValue@@YAKXZ @ 0x18027F018 (-GetEASPolicyDeviceLockTimeoutValue@@YAKXZ.c)
 *     ?GetSingleEASPolicyValue@@YAJPEAU_SID@@PEAUtagPROPVARIANT@@@Z @ 0x18027F0F8 (-GetSingleEASPolicyValue@@YAJPEAU_SID@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z @ 0x18029B268 (-EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z.c)
 *     ?_GetBuiltInProvidersPolicies@@YAJKKPEAU_tagEASPolicy@@PEAKPEAPEAU1@@Z @ 0x18029B474 (-_GetBuiltInProvidersPolicies@@YAJKKPEAU_tagEASPolicy@@PEAKPEAPEAU1@@Z.c)
 *     ?_ReadPolicies@@YAJPEAXPEAKPEAPEAU_tagEASPolicy@@@Z @ 0x18029B7F8 (-_ReadPolicies@@YAJPEAXPEAKPEAPEAU_tagEASPolicy@@@Z.c)
 * Callees:
 *     ?_myVariantClear@@YAJPEAUtagPROPVARIANT@@@Z @ 0x18029BC58 (-_myVariantClear@@YAJPEAUtagPROPVARIANT@@@Z.c)
 */

void __fastcall _FreePolicies(int a1, struct _tagEASPolicy *a2)
{
  struct _tagEASPolicy *v2; // r8
  struct tagPROPVARIANT *v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // r9

  v2 = a2;
  if ( a2 )
  {
    if ( a1 )
    {
      v3 = (struct tagPROPVARIANT *)((char *)a2 + 8);
      do
      {
        _myVariantClear(v3);
        v3 = (struct tagPROPVARIANT *)(v4 + 32);
      }
      while ( v5 != 1 );
    }
    LocalFree(v2);
  }
}
