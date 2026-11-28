/*
 * XREFs of ??1DeleteWindow@CImmersiveAppTelemetry@@QEAA@XZ @ 0x18018FD40
 * Callers:
 *     _CImmersiveApp::CImmersiveWindowCollection::DeleteWindow_::_1_::dtor$0 @ 0x1801F2183 (_CImmersiveApp--CImmersiveWindowCollection--DeleteWindow_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VCAppManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800BE180 (-Destroy@-$ActivityBase@VCAppManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 */

void __fastcall CImmersiveAppTelemetry::DeleteWindow::~DeleteWindow(CImmersiveAppTelemetry::DeleteWindow *this)
{
  *(_QWORD *)this = &CImmersiveAppTelemetry::DeleteWindow::`vftable';
  wil::ActivityBase<CAppManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy((__int64)this);
  wil::ActivityBase<CAppManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CAppManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
