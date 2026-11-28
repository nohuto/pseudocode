/*
 * XREFs of ??1ShowModalActivity@ModalExperienceManagerTelemetry@@QEAA@XZ @ 0x1802D5838
 * Callers:
 *     ?_ShowView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@@Z @ 0x1802E1320 (-_ShowView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@@Z.c)
 *     _ModalWindowExperienceManager::_ShowView_::_1_::dtor$2 @ 0x1802E1525 (_ModalWindowExperienceManager--_ShowView_--_1_--dtor$2.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802D7540 (-Destroy@-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag.c)
 */

void __fastcall ModalExperienceManagerTelemetry::ShowModalActivity::~ShowModalActivity(
        ModalExperienceManagerTelemetry::ShowModalActivity *this)
{
  this->__vftable = (ModalExperienceManagerTelemetry::ShowModalActivity_vtbl *)ModalExperienceManagerTelemetry::ShowModalActivity::`vftable';
  wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
