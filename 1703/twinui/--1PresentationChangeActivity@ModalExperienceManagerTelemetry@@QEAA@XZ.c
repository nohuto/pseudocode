/*
 * XREFs of ??1PresentationChangeActivity@ModalExperienceManagerTelemetry@@QEAA@XZ @ 0x1803013F0
 * Callers:
 *     ?_OnClientWindowReadyForPresentationChanged@ModalWindowExperienceManager@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x18030AF00 (-_OnClientWindowReadyForPresentationChanged@ModalWindowExperienceManager@@AEAAJPEAUIClientWindow.c)
 *     _ModalWindowExperienceManager::_OnClientWindowReadyForPresentationChanged_::_1_::dtor$0 @ 0x18030B202 (_ModalWindowExperienceManager--_OnClientWindowReadyForPresentationChanged_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180303108 (-Destroy@-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag.c)
 */

void __fastcall ModalExperienceManagerTelemetry::PresentationChangeActivity::~PresentationChangeActivity(
        ModalExperienceManagerTelemetry::PresentationChangeActivity *this)
{
  this->__vftable = (ModalExperienceManagerTelemetry::PresentationChangeActivity_vtbl *)ModalExperienceManagerTelemetry::PresentationChangeActivity::`vftable';
  wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
