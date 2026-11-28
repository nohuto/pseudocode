/*
 * XREFs of ??1ConnectToViewManager@ViewManagerInteropTelemetry@@QEAA@XZ @ 0x1800D6D58
 * Callers:
 *     ?WaitForViewManagerConnection@ViewManagerBridge@@QEAAJXZ @ 0x180123DF0 (-WaitForViewManagerConnection@ViewManagerBridge@@QEAAJXZ.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VViewManagerInteropLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800D7740 (-Destroy@-$ActivityBase@VViewManagerInteropLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param.c)
 */

void __fastcall ViewManagerInteropTelemetry::ConnectToViewManager::~ConnectToViewManager(
        ViewManagerInteropTelemetry::ConnectToViewManager *this)
{
  *(_QWORD *)this = &ViewManagerInteropTelemetry::ConnectToViewManager::`vftable';
  wil::ActivityBase<ViewManagerInteropLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<ViewManagerInteropLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ViewManagerInteropLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
