/*
 * XREFs of ?_GetAppForSwitch@CSwitchController@@AEAAJPEBGPEAUActivationData@1@@Z @ 0x180089E0C
 * Callers:
 *     ?_PrepareAppForActivation@CSwitchController@@AEAAJPEBG00KPEAUActivationData@1@@Z @ 0x180089E78 (-_PrepareAppForActivation@CSwitchController@@AEAAJPEBG00KPEAUActivationData@1@@Z.c)
 *     ?_PrepareAppForActivation@CSwitchController@@AEAAJPEBGPEAUISwitchToAppCallback@@KPEAUActivationData@1@@Z @ 0x1801B62A8 (-_PrepareAppForActivation@CSwitchController@@AEAAJPEBGPEAUISwitchToAppCallback@@KPEAUActivationD.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetAppForSwitch@CSwitchController@@AEAAJPEBGW4GET_VIEW_FOR_SWITCH_TYPE@@PEAUIImmersiveMonitor@@PEAPEAUIImmersiveApplication@@@Z @ 0x180089D64 (-_GetAppForSwitch@CSwitchController@@AEAAJPEBGW4GET_VIEW_FOR_SWITCH_TYPE@@PEAUIImmersiveMonitor@.c)
 */

__int64 __fastcall CSwitchController::_GetAppForSwitch(
        CSwitchController *this,
        const wchar_t *pszAppId,
        CSwitchController::ActivationData *pActivationData)
{
  Microsoft::WRL::ComPtr<IImmersiveApplication> *ppImmApp; // rbx
  unsigned int v6; // edi

  ppImmApp = &pActivationData->spImmApp;
  v6 = pActivationData->spDelayedActivation.ptr_ != 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&pActivationData->spImmApp);
  return CSwitchController::_GetAppForSwitch(this, pszAppId, v6, pActivationData->spMonitor.ptr_, &ppImmApp->ptr_);
}
