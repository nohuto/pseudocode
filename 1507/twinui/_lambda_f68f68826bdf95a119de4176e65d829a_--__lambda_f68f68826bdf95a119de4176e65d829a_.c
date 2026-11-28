/*
 * XREFs of _lambda_f68f68826bdf95a119de4176e65d829a_::__lambda_f68f68826bdf95a119de4176e65d829a_ @ 0x18004C6F4
 * Callers:
 *     ??_E?$CSimpleRunnableTaskParam@V_lambda_f68f68826bdf95a119de4176e65d829a_@@H@TaskScheduler@shell@@UEAAPEAXI@Z @ 0x18004E100 (--_E-$CSimpleRunnableTaskParam@V_lambda_f68f68826bdf95a119de4176e65d829a_@@H@TaskScheduler@shell.c)
 *     ?_PerformDelayedActivationInternal@CSwitchController@@AEAAJPEAUIImmersiveApplication@@PEAUIDelayedAppActivation@@PEAUISplashScreen@@_N@Z @ 0x18004FEB4 (-_PerformDelayedActivationInternal@CSwitchController@@AEAAJPEAUIImmersiveApplication@@PEAUIDelay.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x18005E2CC (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall lambda_f68f68826bdf95a119de4176e65d829a_::__lambda_f68f68826bdf95a119de4176e65d829a_(__int64 a1)
{
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a1 + 48);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a1 + 40);
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(a1 + 24);
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(a1 + 16);
  return Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(a1);
}
