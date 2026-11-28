/*
 * XREFs of ??1SetApplicationWindow@CImmersiveAppTelemetry@@QEAA@XZ @ 0x180197AA0
 * Callers:
 *     _CImmersiveApp::SetApplicationWindow_::_1_::dtor$0 @ 0x1801F158A (_CImmersiveApp--SetApplicationWindow_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VCAppManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800BE180 (-Destroy@-$ActivityBase@VCAppManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 */

void __fastcall CImmersiveAppTelemetry::SetApplicationWindow::~SetApplicationWindow(
        CImmersiveAppTelemetry::SetApplicationWindow *this)
{
  *(_QWORD *)this = &CImmersiveAppTelemetry::SetApplicationWindow::`vftable';
  wil::ActivityBase<CAppManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy((__int64)this);
  wil::ActivityBase<CAppManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CAppManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
