/*
 * XREFs of ??1DeactivateAnnotationWindowActivity@MSAWindowManagerTelemetry@@QEAA@XZ @ 0x18041EFD0
 * Callers:
 *     _MsaWindowManagerImpl::DeactivateAnnotationWindow_::_1_::dtor$1 @ 0x18041F7F7 (_MsaWindowManagerImpl--DeactivateAnnotationWindow_--_1_--dtor$1.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800D7488 (-Destroy@-$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I.c)
 */

void __fastcall MSAWindowManagerTelemetry::DeactivateAnnotationWindowActivity::~DeactivateAnnotationWindowActivity(
        MSAWindowManagerTelemetry::DeactivateAnnotationWindowActivity *this)
{
  *(_QWORD *)this = &MSAWindowManagerTelemetry::DeactivateAnnotationWindowActivity::`vftable';
  wil::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
