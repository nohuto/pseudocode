/*
 * XREFs of ??1OnConnected@ViewManagerInteropTelemetry@@QEAA@XZ @ 0x1800D6C68
 * Callers:
 *     _ViewManagerBridge::OnConnected_::_1_::dtor$0 @ 0x1801F97C7 (_ViewManagerBridge--OnConnected_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VViewManagerInteropLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800D7740 (-Destroy@-$ActivityBase@VViewManagerInteropLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param.c)
 */

void __fastcall ViewManagerInteropTelemetry::OnConnected::~OnConnected(ViewManagerInteropTelemetry::OnConnected *this)
{
  *(_QWORD *)this = &ViewManagerInteropTelemetry::OnConnected::`vftable';
  wil::ActivityBase<ViewManagerInteropLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<ViewManagerInteropLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ViewManagerInteropLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
