/*
 * XREFs of ?GetCurrentFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_NPEAW4wil_details_CachedHasNotificationState@@@Z @ 0x1400521D4
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x14005212C (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestric.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x14002D8E0 (_guard_dispatch_icall_nop.c)
 *     ?wil_HasFeatureTestState@@YAHIPEAW4wil_FeatureEnabledState@@@Z @ 0x14005E864 (-wil_HasFeatureTestState@@YAHIPEAW4wil_FeatureEnabledState@@@Z.c)
 */

__int64 __fastcall wil::Feature<__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions>::GetCurrentFeatureEnabledState(
        char a1,
        _DWORD *a2)
{
  enum FEATURE_ENABLED_STATE (*v2)(unsigned int, enum FEATURE_CHANGE_TIME); // rax
  int v3; // ebx
  unsigned int v5; // ebx
  bool v6; // al
  int v8; // [rsp+30h] [rbp+8h] BYREF

  LOBYTE(v8) = a1;
  v2 = g_wil_details_internalGetFeatureEnabledState;
  v3 = 0;
  if ( !g_wil_details_internalGetFeatureEnabledState )
  {
    if ( !g_wil_details_apiGetFeatureEnabledState )
      goto LABEL_7;
    if ( (unsigned int)wil_HasFeatureTestState(0x4A6E72u, (enum wil_FeatureEnabledState *)&v8) )
    {
      v3 = v8;
      goto LABEL_7;
    }
    v2 = g_wil_details_apiGetFeatureEnabledState;
  }
  v3 = ((__int64 (__fastcall *)(__int64, __int64))v2)(4877938LL, 1LL);
LABEL_7:
  *a2 = ((v3 & 0x80u) != 0) + 1;
  v5 = v3 & 0xFFFFFF7F;
  if ( v5 )
    v6 = v5 == 2;
  else
    v6 = 1;
  return (unsigned int)v6 + 1;
}
