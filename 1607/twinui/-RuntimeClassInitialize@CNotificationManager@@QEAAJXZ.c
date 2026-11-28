/*
 * XREFs of ?RuntimeClassInitialize@CNotificationManager@@QEAAJXZ @ 0x1801349A8
 * Callers:
 *     ??$MakeAndInitialize@VCNotificationManager@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1801335F8 (--$MakeAndInitialize@VCNotificationManager@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknow.c)
 * Callees:
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800687A4 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_WnsUserService@@@wil@@SA_NXZ @ 0x180132720 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_WnsUserService@@@wil@@SA_NXZ.c)
 *     ?_InitializeNotificationServer@CNotificationManager@@AEAAJXZ @ 0x180134A40 (-_InitializeNotificationServer@CNotificationManager@@AEAAJXZ.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18014CAA8 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

__int64 __fastcall CNotificationManager::RuntimeClassInitialize(
        CNotificationManager *this,
        unsigned int a2,
        enum FEATURE_CHANGE_TIME a3)
{
  __int64 result; // rax
  __int64 v5; // r9
  unsigned __int64 *v6; // [rsp+30h] [rbp-38h] BYREF
  _OWORD v7[2]; // [rsp+38h] [rbp-30h] BYREF

  if ( wil::Feature<__WilFeatureTraits_Feature_WnsUserService>::__private_IsEnabled((__int64)this, a2, a3)
    || (result = CNotificationManager::_InitializeNotificationServer(this), (int)result >= 0) )
  {
    v7[0] = IID_IWpnPlatform;
    v7[1] = 0LL;
    LODWORD(v6) = CImmersiveShellComponent::RegisterServiceInformation(
                    (CNotificationManager *)((char *)this + 56),
                    (const struct CImmersiveShellComponent::ISC_SERVICE *)v7,
                    1u);
    CRVPrivate::_VerifyCriticalResult(
      (CRVPrivate *)&v6,
      L"shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
      (const unsigned __int16 *)0xAC,
      v5,
      0LL);
    return (unsigned int)v6;
  }
  return result;
}
