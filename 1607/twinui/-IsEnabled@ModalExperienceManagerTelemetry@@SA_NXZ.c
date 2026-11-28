/*
 * XREFs of ?IsEnabled@ModalExperienceManagerTelemetry@@SA_NXZ @ 0x18041080C
 * Callers:
 *     _lambda_c6f5edad736301aadd2a5a02c28c2095_::operator() @ 0x18040E56C (_lambda_c6f5edad736301aadd2a5a02c28c2095_--operator().c)
 *     ?HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal@Windows@@W4ChainLinkEventTypeInternal@?$ChainLink@VObjectWithSrwLock@@@3456@@Z @ 0x180410260 (-HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal.c)
 *     _ModalExperienceDialog::HandleChainLinkEventInternal_::_1_::catch$0 @ 0x18041052A (_ModalExperienceDialog--HandleChainLinkEventInternal_--_1_--catch$0.c)
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEBGAEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@6@PEAUEventRegistrationToken@@@Z @ 0x1804168FC (-_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions.c)
 *     _ModalWindowExperienceManager::_ShowModalExperienceAsync_::_1_::catch$0 @ 0x1804176B5 (_ModalWindowExperienceManager--_ShowModalExperienceAsync_--_1_--catch$0.c)
 *     ?_ShowView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@@Z @ 0x1804177F8 (-_ShowView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@@Z.c)
 * Callees:
 *     ?Instance@ModalExperienceManagerTelemetry@@KAPEAV1@XZ @ 0x1800D601C (-Instance@ModalExperienceManagerTelemetry@@KAPEAV1@XZ.c)
 */

_BOOL8 ModalExperienceManagerTelemetry::IsEnabled(void)
{
  wil::TraceLoggingProvider *v0; // rax

  v0 = ModalExperienceManagerTelemetry::Instance();
  return wil::TraceLoggingProvider::IsEnabled_(v0);
}
