/*
 * XREFs of ??1TransitionToHolographicActivity@ModalExperienceManagerTelemetry@@QEAA@XZ @ 0x180301440
 * Callers:
 *     _ModalWindowExperienceManager::ViewTransitionedToHolographic_::_1_::dtor$1 @ 0x18030932B (_ModalWindowExperienceManager--ViewTransitionedToHolographic_--_1_--dtor$1.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180303108 (-Destroy@-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag.c)
 */

void __fastcall ModalExperienceManagerTelemetry::TransitionToHolographicActivity::~TransitionToHolographicActivity(
        ModalExperienceManagerTelemetry::TransitionToHolographicActivity *this)
{
  this->__vftable = (ModalExperienceManagerTelemetry::TransitionToHolographicActivity_vtbl *)ModalExperienceManagerTelemetry::TransitionToHolographicActivity::`vftable';
  wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
