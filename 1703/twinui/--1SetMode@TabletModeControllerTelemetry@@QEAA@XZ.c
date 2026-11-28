/*
 * XREFs of ??1SetMode@TabletModeControllerTelemetry@@QEAA@XZ @ 0x1804738F4
 * Callers:
 *     _lambda_2bfdcd731751a89f3237d8cf4c48dd67_::operator() @ 0x180473A94 (_lambda_2bfdcd731751a89f3237d8cf4c48dd67_--operator().c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18009215C (-Destroy@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I.c)
 */

void __fastcall TabletModeControllerTelemetry::SetMode::~SetMode(TabletModeControllerTelemetry::SetMode *this)
{
  this->__vftable = (TabletModeControllerTelemetry::SetMode_vtbl *)TabletModeControllerTelemetry::SetMode::`vftable';
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
