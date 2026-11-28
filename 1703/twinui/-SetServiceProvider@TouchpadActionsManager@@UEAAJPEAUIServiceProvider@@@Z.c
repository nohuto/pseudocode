/*
 * XREFs of ?SetServiceProvider@TouchpadActionsManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180099B70
 * Callers:
 *     ?SubscribeToServices@TouchpadActionsComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x180099960 (-SubscribeToServices@TouchpadActionsComponent@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UITouchpadSettingsManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180077CFC (-InternalRelease@-$ComPtr@UITouchpadSettingsManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z @ 0x1800D338C (--4-$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TouchpadActionsManager::SetServiceProvider(
        TouchpadActionsManager *this,
        IDCompositionDevice *serviceProvider)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]

  Microsoft::WRL::ComPtr<IServiceProvider>::operator=(
    (Microsoft::WRL::ComPtr<IDCompositionDevice> *)&this->m_serviceProvider,
    serviceProvider);
  Microsoft::WRL::ComPtr<ITouchpadSettingsManager>::InternalRelease((Microsoft::WRL::ComPtr<ITouchpadGestureComponentSettingsManager> *)&this->m_touchpadSettingsManager);
  if ( !serviceProvider )
    return 0LL;
  v4 = ((__int64 (__fastcall *)(IDCompositionDevice *, SID *, GUID *, Microsoft::WRL::ComPtr<ITouchpadSettingsManager> *))serviceProvider->Commit)(
         serviceProvider,
         &SID_TouchpadSettingsManager,
         &GUID_6cde4e33_661a_4801_8f97_e9ff66c2443a,
         &this->m_touchpadSettingsManager);
  v5 = v4;
  if ( v4 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x87u,
    "shell\\twinui\\touchpadactions\\lib\\touchpadactionsmanager.cpp",
    v4);
  return v5;
}
