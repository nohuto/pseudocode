/*
 * XREFs of ?IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy@12@PEAW4412@@Z @ 0x180238E48
 * Callers:
 *     ?GetValue@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAA_NXZ @ 0x1800B5C30 (-GetValue@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?IsSoftLandingEnabled@@YA_N_N@Z @ 0x1800B5D5C (-IsSoftLandingEnabled@@YA_N_N@Z.c)
 *     ?get_IsEnabled@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800B62E0 (-get_IsEnabled@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsSetByGroupPolicy@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800B6300 (-get_IsSetByGroupPolicy@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?GetValue@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAA_NXZ @ 0x18015E1C0 (-GetValue@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAA_NXZ.c)
 *     ?get_IsEnabled@LockScreenOverlayEnabled@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18015EED0 (-get_IsEnabled@LockScreenOverlayEnabled@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsSetByGroupPolicy@LockScreenOverlayEnabled@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18015EF40 (-get_IsSetByGroupPolicy@LockScreenOverlayEnabled@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?IsRotatingLockScreenAllowed@Personalization@SystemSettings@@YA_NXZ @ 0x180171518 (-IsRotatingLockScreenAllowed@Personalization@SystemSettings@@YA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180238670 (--0-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04U_TlgReflectorTag.c)
 *     ??1?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18023870C (--1-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04U_TlgReflectorTag.c)
 *     ?Destroy@?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802387B8 (-Destroy@-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04U_TlgReflec.c)
 *     ?IsAllowedByCloudContentPolicy@Policy@CreativeFramework@@YA_NPEBG0_N@Z @ 0x180238B50 (-IsAllowedByCloudContentPolicy@Policy@CreativeFramework@@YA_NPEBG0_N@Z.c)
 *     ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ @ 0x180238BB4 (-IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ.c)
 *     ?IsEducationEnvironment@Policy@CreativeFramework@@YA_NXZ @ 0x180238C8C (-IsEducationEnvironment@Policy@CreativeFramework@@YA_NXZ.c)
 *     ?IsPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@@Z @ 0x180238F38 (-IsPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@@Z.c)
 *     ?StartActivity@IsPolicyAllowedActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAAXI@Z @ 0x180239390 (-StartActivity@IsPolicyAllowedActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAAXI.c)
 *     ?Stop@IsPolicyAllowedActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAAX_N@Z @ 0x180239468 (-Stop@IsPolicyAllowedActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall CreativeFramework::Policy::IsPlacementPolicyAllowed(unsigned int a1)
{
  CreativeFramework::Policy *v2; // rcx
  CreativeFramework::Policy *v3; // rcx
  const unsigned __int16 *v4; // r8
  char IsAllowedByCloudContentPolicy; // bl
  _QWORD v7[40]; // [rsp+30h] [rbp-158h] BYREF

  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v7,
    (__int64)"IsPolicyAllowedActivity");
  v7[0] = &CreativeFramework::Logging::ShellPlacementTelemetry::IsPolicyAllowedActivity::`vftable';
  CreativeFramework::Logging::ShellPlacementTelemetry::IsPolicyAllowedActivity::StartActivity(
    (CreativeFramework::Logging::ShellPlacementTelemetry::IsPolicyAllowedActivity *)v7,
    a1);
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
    (CreativeFramework::Logging::ShellPlacementTelemetry::IsPolicyAllowedActivity *)v7,
    IsAllowedByCloudContentPolicy);
  v7[0] = &CreativeFramework::Logging::ShellPlacementTelemetry::IsPolicyAllowedActivity::`vftable';
  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v7);
  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v7);
  return IsAllowedByCloudContentPolicy;
}
