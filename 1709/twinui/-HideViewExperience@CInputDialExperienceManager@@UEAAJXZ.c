/*
 * XREFs of ?HideViewExperience@CInputDialExperienceManager@@UEAAJXZ @ 0x180008F60
 * Callers:
 *     ?OnIdleStateChanged@CInputDialExperienceManager@@UEAAJH@Z @ 0x180008ED0 (-OnIdleStateChanged@CInputDialExperienceManager@@UEAAJH@Z.c)
 *     ?OnIdleStateFlagsChanged@CInputDialExperienceManager@@UEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z @ 0x180008F10 (-OnIdleStateFlagsChanged@CInputDialExperienceManager@@UEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z.c)
 * Callees:
 *     ?Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z @ 0x18000D6D4 (-Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004F970 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 */

__int64 __fastcall CInputDialExperienceManager::HideViewExperience(CInputDialExperienceManager *this)
{
  CSingleViewShellExperience::HideOptions v2; // edx

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x5CAu,
    "HideView");
  CSingleViewShellExperience::Hide(
    (CSingleViewShellExperience *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Foundation::IClosable,InputDial::IInputDialDeviceCallback,IInputHostLayoutChanges,IImmersiveSessionIdleNotification,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,IMultitaskingViewVisibilityNotification>,
    v2);
  return 0LL;
}
