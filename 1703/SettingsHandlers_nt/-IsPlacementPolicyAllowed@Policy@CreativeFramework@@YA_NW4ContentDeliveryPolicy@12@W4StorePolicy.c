/*
 * XREFs of ?IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy@12@PEAW4412@@Z @ 0x18028A03C
 * Callers:
 *     ?GetValue@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAA_NXZ @ 0x1800C95B0 (-GetValue@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?IsSoftLandingEnabled@@YA_N_N@Z @ 0x1800C9790 (-IsSoftLandingEnabled@@YA_N_N@Z.c)
 *     ?get_IsEnabled@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800C9D20 (-get_IsEnabled@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsSetByGroupPolicy@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800C9D40 (-get_IsSetByGroupPolicy@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?GetValue@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAA_NXZ @ 0x180186CB0 (-GetValue@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAA_NXZ.c)
 *     ?get_IsEnabled@LockScreenOverlayEnabled@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180187FE0 (-get_IsEnabled@LockScreenOverlayEnabled@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsSetByGroupPolicy@LockScreenOverlayEnabled@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180188050 (-get_IsSetByGroupPolicy@LockScreenOverlayEnabled@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?IsRotatingLockScreenAllowed@Personalization@SystemSettings@@YA_NXZ @ 0x18019B3A8 (-IsRotatingLockScreenAllowed@Personalization@SystemSettings@@YA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ??$Start@I@IsPolicyAllowedActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@SA?AV0123@$$QEAI@Z @ 0x180289888 (--$Start@I@IsPolicyAllowedActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@SA-AV0123@.c)
 *     ??1?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180289964 (--1-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04U_TlgReflectorTag.c)
 *     ?Destroy@?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180289AA0 (-Destroy@-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04U_TlgReflec.c)
 *     ?IsAllowedByCloudContentPolicy@Policy@CreativeFramework@@YA_NPEBG0_N@Z @ 0x180289D40 (-IsAllowedByCloudContentPolicy@Policy@CreativeFramework@@YA_NPEBG0_N@Z.c)
 *     ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ @ 0x180289DA4 (-IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ.c)
 *     ?IsEducationEnvironment@Policy@CreativeFramework@@YA_NXZ @ 0x180289E80 (-IsEducationEnvironment@Policy@CreativeFramework@@YA_NXZ.c)
 *     ?IsPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@@Z @ 0x18028A114 (-IsPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@@Z.c)
 *     ?Stop@IsPolicyAllowedActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAAX_N@Z @ 0x18028A5B8 (-Stop@IsPolicyAllowedActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall CreativeFramework::Policy::IsPlacementPolicyAllowed(unsigned int a1)
{
  CreativeFramework::Policy *v2; // rcx
  CreativeFramework::Policy *v3; // rcx
  const unsigned __int16 *v4; // r8
  char IsAllowedByCloudContentPolicy; // bl
  unsigned int v7; // [rsp+20h] [rbp-168h] BYREF
  __int64 v8; // [rsp+28h] [rbp-160h]
  _QWORD v9[40]; // [rsp+30h] [rbp-158h] BYREF

  v8 = -2LL;
  v7 = a1;
  CreativeFramework::Logging::ShellPlacementTelemetry::IsPolicyAllowedActivity::Start<unsigned int>(
    (CreativeFramework::Logging::ShellPlacementTelemetry::IsPolicyAllowedActivity *)v9,
    &v7);
  if ( !CreativeFramework::Policy::IsContentDeliveryPolicyEnforced(v2)
    || (LOBYTE(v4) = 1,
        (IsAllowedByCloudContentPolicy = CreativeFramework::Policy::IsAllowedByCloudContentPolicy(
                                           (CreativeFramework::Policy *)L"AllowWindowsSpotlight",
                                           L"DisableWindowsSpotlightFeatures",
                                           v4)) != 0)
    && (IsAllowedByCloudContentPolicy = CreativeFramework::Policy::IsPolicyAllowed(a1)) != 0 )
  {
    IsAllowedByCloudContentPolicy = !CreativeFramework::Policy::IsEducationEnvironment(v3);
  }
  CreativeFramework::Logging::ShellPlacementTelemetry::IsPolicyAllowedActivity::Stop(
    (CreativeFramework::Logging::ShellPlacementTelemetry::IsPolicyAllowedActivity *)v9,
    IsAllowedByCloudContentPolicy);
  v9[0] = &CreativeFramework::Logging::ShellPlacementTelemetry::IsPolicyAllowedActivity::`vftable';
  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v9);
  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v9);
  return IsAllowedByCloudContentPolicy;
}
