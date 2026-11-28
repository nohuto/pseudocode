/*
 * XREFs of ?IsHomeHubAccount@CUserManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18003FBC0
 * Callers:
 *     ?GetMsaIdentityProperty@ITriggerInst@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@W4MsaUserIdentityType@23@@Z @ 0x180040BD0 (-GetMsaIdentityProperty@ITriggerInst@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBV-$basic_str.c)
 * Callees:
 *     ?wil_details_SetPropertyFlagCallback@@YAHPEATwil_details_FeaturePropertyCache@@PEAX@Z @ 0x180040668 (-wil_details_SetPropertyFlagCallback@@YAHPEATwil_details_FeaturePropertyCache@@PEAX@Z.c)
 *     ?RecordFeatureUsageCallback@details@wil@@YAXIPEATwil_details_FeaturePropertyCache@@PEAUwil_details_RecordUsageResult@@@Z @ 0x1800406B0 (-RecordFeatureUsageCallback@details@wil@@YAXIPEATwil_details_FeaturePropertyCache@@PEAUwil_detai.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_HomeHub@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180063004 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_HomeHub@@@wil@@CA-AW4wil_det.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

char Microsoft::Diagnostics::CUserManager::IsHomeHubAccount()
{
  signed __int32 v0; // ebx
  struct wil_details_RecordUsageResult *v1; // r9
  int v2; // eax
  signed __int32 v4; // [rsp+58h] [rbp-39h] BYREF
  char v5; // [rsp+5Ch] [rbp-35h]
  int v6; // [rsp+60h] [rbp-31h] BYREF
  int v7; // [rsp+68h] [rbp-29h] BYREF
  __int16 v8; // [rsp+6Ch] [rbp-25h]
  int v9; // [rsp+70h] [rbp-21h]
  __int16 v10; // [rsp+74h] [rbp-1Dh]
  __int128 v11; // [rsp+80h] [rbp-11h] BYREF
  int v12; // [rsp+90h] [rbp-1h]
  __int128 *v13; // [rsp+98h] [rbp+7h] BYREF
  int v14; // [rsp+A0h] [rbp+Fh]
  int v15; // [rsp+A4h] [rbp+13h]
  __int64 v16; // [rsp+A8h] [rbp+17h]
  _QWORD v17[2]; // [rsp+B0h] [rbp+1Fh] BYREF
  int v18; // [rsp+C0h] [rbp+2Fh]
  __int128 v19; // [rsp+C8h] [rbp+37h] BYREF
  int v20; // [rsp+D8h] [rbp+47h]

  v16 = -2LL;
  v6 = 0;
  v5 = 0;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_HomeHub>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_HomeHub>::GetCachedFeatureEnabledState();
  v9 = 0;
  LOBYTE(v10) = 0;
  v7 = 0;
  v8 = v10;
  v6 = 3;
  v11 = 0uLL;
  v12 = 0;
  v4 = 0x20000;
  v13 = &v11;
  v14 = 0x20000;
  v15 = 0;
  do
  {
    v4 = `wil::Feature<__WilFeatureTraits_Feature_HomeHub>::GetFeaturePropertyCache'::`2'::data;
    v0 = `wil::Feature<__WilFeatureTraits_Feature_HomeHub>::GetFeaturePropertyCache'::`2'::data;
    if ( !(unsigned int)wil_details_SetPropertyFlagCallback((union wil_details_FeaturePropertyCache *)&v4, &v13) )
    {
      v2 = 1;
      goto LABEL_6;
    }
  }
  while ( v0 != _InterlockedCompareExchange(
                  (volatile signed __int32 *)&`wil::Feature<__WilFeatureTraits_Feature_HomeHub>::GetFeaturePropertyCache'::`2'::data,
                  v4,
                  v0) );
  v2 = 0;
LABEL_6:
  v12 = v2;
  v19 = v11;
  v20 = v2;
  if ( g_wil_details_recordFeatureUsage )
  {
    if ( (char *)g_wil_details_recordFeatureUsage == (char *)wil::details::RecordFeatureUsageCallback )
      wil::details::RecordFeatureUsageCallback(
        (wil::details *)0x4FB9EA,
        (union wil_details_FeaturePropertyCache *)&`wil::Feature<__WilFeatureTraits_Feature_HomeHub>::GetFeaturePropertyCache'::`2'::data,
        (union wil_details_FeaturePropertyCache *)&v19,
        v1);
    else
      g_wil_details_recordFeatureUsage(
        0x4FB9EAu,
        (union wil_details_FeaturePropertyCache *)&`wil::Feature<__WilFeatureTraits_Feature_HomeHub>::GetFeaturePropertyCache'::`2'::data,
        (struct wil_details_RecordUsageResult *)&v19);
    if ( (`wil::Feature<__WilFeatureTraits_Feature_HomeHub>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0x20 )
    {
      v17[0] = 0LL;
      v18 = 0;
      v17[1] = 6LL;
      ((void (__fastcall *)(__int64, _QWORD, _QWORD *))g_wil_details_recordFeatureUsage)(5224938LL, 0LL, v17);
    }
  }
  if ( !v20 && g_wil_details_pfnFeatureLoggingHook )
    g_wil_details_pfnFeatureLoggingHook(
      0x4FB9EAu,
      (const struct FEATURE_LOGGED_TRAITS *)&v7,
      0LL,
      0,
      (const enum wil_ReportingKind *)&v6,
      0LL,
      0,
      1uLL);
  return 0;
}
