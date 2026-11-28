/*
 * XREFs of ?OnViewShown@CNetworkExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180268D40
 * Callers:
 *     <none>
 * Callees:
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@KPEAUHSTRING__@@11PEAUIPropertySet@Collections@Foundation@6@2@Z @ 0x18001950C (-RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800422A8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CNetworkExperienceManager::OnViewShown(
        CNetworkExperienceManager *this,
        CSingleViewShellExperience *pSender)
{
  Microsoft::WRL::Wrappers::HStringReference argumentsRaw; // [rsp+48h] [rbp-30h] BYREF

  argumentsRaw.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&argumentsRaw, L"NetworkFlyoutVisible", 0x15u, 0x14u);
  ExperienceManagerUtils::RaiseReactivatedEvent(
    pSender->_viewWrapper.ptr_,
    pSender->_reactivateCallingContext,
    pSender->_aumid.hstr_,
    pSender->_experience.hstr_,
    argumentsRaw.hstr_,
    0LL,
    0LL);
  return 0LL;
}
