/*
 * XREFs of ?EnterprisePolicyManagerStore_GetIntPolicyValue@@YAJPEAUPolicyManagerScopeData@@PEBG11PEAH@Z @ 0x180214A68
 * Callers:
 *     ?PolicyHelperGetInt@@YAJPEBG00PEAH@Z @ 0x180213D2C (-PolicyHelperGetInt@@YAJPEBG00PEAH@Z.c)
 * Callees:
 *     ?EnterprisePolicyManagerStore_GetCurrentPolicyValue@@YAJPEAUPolicyManagerScopeData@@PEBG1PEAUtagVARIANT@@@Z @ 0x180215E0C (-EnterprisePolicyManagerStore_GetCurrentPolicyValue@@YAJPEAUPolicyManagerScopeData@@PEBG1PEAUtag.c)
 */

__int64 __fastcall EnterprisePolicyManagerStore_GetIntPolicyValue(
        struct PolicyManagerScopeData *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        int *a5)
{
  int CurrentPolicyValue; // ebx
  VARIANTARG pvarg; // [rsp+20h] [rbp-28h] BYREF

  CurrentPolicyValue = -2147024809;
  if ( a1 )
  {
    VariantInit(&pvarg);
    CurrentPolicyValue = EnterprisePolicyManagerStore_GetCurrentPolicyValue(a1, a3, a4, &pvarg);
    if ( CurrentPolicyValue >= 0 )
    {
      if ( pvarg.vt == 3 )
        *a5 = pvarg.lVal;
      else
        CurrentPolicyValue = -2147418113;
    }
    VariantClear(&pvarg);
  }
  return (unsigned int)CurrentPolicyValue;
}
