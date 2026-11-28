/*
 * XREFs of ??1ActivateAnnotationWindowActivity@MSAWindowManagerTelemetry@@QEAA@XZ @ 0x18041EFA4
 * Callers:
 *     ?ActivateAnnotationWindow@MsaWindowManagerImpl@@UEAAJXZ @ 0x18041F3E0 (-ActivateAnnotationWindow@MsaWindowManagerImpl@@UEAAJXZ.c)
 *     _MsaWindowManagerImpl::ActivateAnnotationWindow_::_1_::dtor$0 @ 0x18041F63C (_MsaWindowManagerImpl--ActivateAnnotationWindow_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800D7488 (-Destroy@-$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I.c)
 */

void __fastcall MSAWindowManagerTelemetry::ActivateAnnotationWindowActivity::~ActivateAnnotationWindowActivity(
        MSAWindowManagerTelemetry::ActivateAnnotationWindowActivity *this)
{
  *(_QWORD *)this = &MSAWindowManagerTelemetry::ActivateAnnotationWindowActivity::`vftable';
  wil::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
