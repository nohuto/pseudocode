/*
 * XREFs of ??1DragCancel@CAppViewManagerTelemetry@@QEAA@XZ @ 0x18029A9A8
 * Callers:
 *     _CAppViewManager::DragCancel_::_1_::dtor$0 @ 0x18029B957 (_CAppViewManager--DragCancel_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VCAppManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800BE180 (-Destroy@-$ActivityBase@VCAppManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 */

void __fastcall CAppViewManagerTelemetry::DragCancel::~DragCancel(CAppViewManagerTelemetry::DragCancel *this)
{
  *(_QWORD *)this = &CAppViewManagerTelemetry::DragCancel::`vftable';
  wil::ActivityBase<CAppManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy((__int64)this);
  wil::ActivityBase<CAppManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CAppManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
