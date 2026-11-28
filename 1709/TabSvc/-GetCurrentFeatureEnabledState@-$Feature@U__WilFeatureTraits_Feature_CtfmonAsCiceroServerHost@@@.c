/*
 * XREFs of ?GetCurrentFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_CtfmonAsCiceroServerHost@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_NPEAW4wil_details_CachedHasNotificationState@@@Z @ 0x180006508
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_CtfmonAsCiceroServerHost@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180006474 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_CtfmonAsCiceroServerHost@@@w.c)
 * Callees:
 *     ?WilApiImpl_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@@Z @ 0x180006580 (-WilApiImpl_GetFeatureEnabledState@details@wil@@YA-AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_T.c)
 *     _guard_dispatch_icall_nop @ 0x18000FC60 (_guard_dispatch_icall_nop.c)
 *     ?wil_HasFeatureTestState@@YAHIPEAW4wil_FeatureEnabledState@@@Z @ 0x180021880 (-wil_HasFeatureTestState@@YAHIPEAW4wil_FeatureEnabledState@@@Z.c)
 */

__int64 __fastcall wil::Feature<__WilFeatureTraits_Feature_CtfmonAsCiceroServerHost>::GetCurrentFeatureEnabledState(
        char a1,
        _DWORD *a2,
        enum FEATURE_CHANGE_TIME a3)
{
  enum FEATURE_ENABLED_STATE v3; // ebx
  enum FEATURE_ENABLED_STATE FeatureEnabledState; // eax
  unsigned int v6; // ebx
  bool v7; // al
  enum FEATURE_ENABLED_STATE v9; // [rsp+30h] [rbp+8h] BYREF

  LOBYTE(v9) = a1;
  v3 = FEATURE_ENABLED_STATE_DEFAULT;
  if ( g_wil_details_internalGetFeatureEnabledState )
  {
    if ( (char *)g_wil_details_internalGetFeatureEnabledState == (char *)wil::details::WilApiImpl_GetFeatureEnabledState )
      FeatureEnabledState = wil::details::WilApiImpl_GetFeatureEnabledState((wil::details *)0xB66A97, 0, a3);
    else
      FeatureEnabledState = (unsigned int)((__int64 (__fastcall *)(__int64, _QWORD))g_wil_details_internalGetFeatureEnabledState)(
                                            11954839LL,
                                            0LL);
    goto LABEL_4;
  }
  if ( g_wil_details_apiGetFeatureEnabledState )
  {
    if ( !(unsigned int)wil_HasFeatureTestState(0xB66A97u, (enum wil_FeatureEnabledState *)&v9) )
    {
      FeatureEnabledState = (unsigned int)((__int64 (__fastcall *)(__int64, _QWORD))g_wil_details_apiGetFeatureEnabledState)(
                                            11954839LL,
                                            0LL);
LABEL_4:
      v3 = FeatureEnabledState;
      goto LABEL_5;
    }
    v3 = v9;
  }
LABEL_5:
  *a2 = ((v3 & 0x80u) != 0) + 1;
  v6 = v3 & 0xFFFFFF7F;
  if ( v6 )
    v7 = v6 == 2;
  else
    v7 = 1;
  return (unsigned int)v7 + 1;
}
