/*
 * XREFs of ?GetCachedVariantState@?$Feature@U__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovements@@@wil@@CA?AW4Variant_CHSLinguisticFundamentalImprovements@@XZ @ 0x1800FE5EC
 * Callers:
 *     ?__private_IsVariantEqual@?$Feature@U__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovements@@@wil@@SA_NW4Variant_CHSLinguisticFundamentalImprovements@@W4VariantReportingKind@2@_N@Z @ 0x18011B1D0 (-__private_IsVariantEqual@-$Feature@U__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovem.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?SubscribeFeaturePropertyCacheToEnabledStateChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeaturePropertyCache@@W4wil_FeatureChangeTime@@@Z @ 0x180070808 (-SubscribeFeaturePropertyCacheToEnabledStateChanges@EnabledStateManager@details@wil@@QEAAXPEATwi.c)
 *     ?wil_details_HasTestState@@YAHIW4wil_details_FeatureTestStateKind@@PEAUwil_details_FeatureTestState@@@Z @ 0x180071C20 (-wil_details_HasTestState@@YAHIW4wil_details_FeatureTestStateKind@@PEAUwil_details_FeatureTestSt.c)
 */

char wil::Feature<__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovements>::GetCachedVariantState()
{
  char v0; // bl
  int v1; // ebp
  unsigned int (*v2)(unsigned int, enum FEATURE_CHANGE_TIME, unsigned int *, int *); // rax
  char v3; // cl
  char v4; // di
  int v5; // esi
  _OWORD v7[4]; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v8; // [rsp+80h] [rbp+8h]
  int v9; // [rsp+88h] [rbp+10h] BYREF
  int v10; // [rsp+90h] [rbp+18h] BYREF

  v0 = ((unsigned int)`wil::Feature<__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovements>::GetFeatureVariantPropertyCache'::`2'::data >> 7) & 0x3F;
  v1 = `wil::Feature<__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovements>::GetFeatureVariantPropertyCache'::`2'::data & 3;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovements>::GetFeatureVariantPropertyCache'::`2'::data & 3) == 0
    || (`wil::Feature<__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovements>::GetFeatureVariantPropertyCache'::`2'::data & 0x30) == 0 )
  {
    v2 = g_wil_details_internalGetFeatureVariant;
    v9 = 0;
    if ( g_wil_details_internalGetFeatureVariant || (v2 = g_wil_details_apiGetFeatureVariant) != 0LL )
      v3 = ((__int64 (__fastcall *)(__int64, _QWORD, int *, int *))v2)(11132194LL, 0LL, &v10, &v9);
    else
      v3 = 0;
    if ( !v3 )
    {
      v10 = 0;
      v3 = 0;
    }
    v4 = v3;
    v5 = (v0 != 0) + 1;
    if ( v1 )
    {
      v5 = v1;
      v4 = v0;
    }
    wil::details::EnabledStateManager::SubscribeFeaturePropertyCacheToEnabledStateChanges(
      (RTL_SRWLOCK *)&wil::details::g_enabledStateManager,
      (__int64)&`wil::Feature<__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovements>::GetFeatureVariantPropertyCache'::`2'::data,
      0);
    if ( g_wil_details_testStates && (unsigned int)wil_details_HasTestState(11132194, 0, v7) )
      v5 = 0;
    v8 = (v9 != 0 ? 32 : 16) | `wil::Feature<__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovements>::GetFeatureVariantPropertyCache'::`2'::data & 0xFFFFFFCF;
    if ( !v1 )
    {
      v8 = v5 | (v9 != 0 ? 32 : 16) & 0xFFFFFFFC | `wil::Feature<__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovements>::GetFeatureVariantPropertyCache'::`2'::data & 0xFFFFFFCC | 4;
      if ( dword_1803C45EC != v10
        || (((unsigned int)`wil::Feature<__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovements>::GetFeatureVariantPropertyCache'::`2'::data >> 7) & 0x3F) != v4 )
      {
        dword_1803C45EC = v10;
        v8 = v5 & 0xFFFFE03F | (v9 != 0 ? 32 : 16) & 0xFFFFE03C | `wil::Feature<__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovements>::GetFeatureVariantPropertyCache'::`2'::data & 0xFFFFE00C | 4 | ((v4 & 0x3F) << 7);
      }
    }
    v0 = v4;
    if ( `wil::Feature<__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovements>::GetFeatureVariantPropertyCache'::`2'::data != v8 )
      _InterlockedExchange(
        &`wil::Feature<__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovements>::GetFeatureVariantPropertyCache'::`2'::data,
        v8);
  }
  return v0;
}
