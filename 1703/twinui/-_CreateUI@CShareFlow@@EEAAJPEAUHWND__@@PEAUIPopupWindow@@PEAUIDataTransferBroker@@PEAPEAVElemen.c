/*
 * XREFs of ?_CreateUI@CShareFlow@@EEAAJPEAUHWND__@@PEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAPEAVElement@DirectUI@@@Z @ 0x18040C9A0
 * Callers:
 *     <none>
 * Callees:
 *     Template_q @ 0x1800818DC (Template_q.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?Register@KeyboardNavigationBehaviorFactory@@SAJXZ @ 0x1803F54EC (-Register@KeyboardNavigationBehaviorFactory@@SAJXZ.c)
 *     WPP_SF_dqq @ 0x1803F6278 (WPP_SF_dqq.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x1804A8FF0 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 */

__int64 __fastcall CShareFlow::_CreateUI(
        CShareFlow *this,
        HWND__ *hwndSource,
        IPopupWindow *pPopupWindow,
        IDataTransferBroker *pSharingManager,
        DirectUI::Element **ppElement)
{
  DirectUI::Element **v5; // r14
  int v10; // ebx
  signed int v11; // eax
  FlowUIBase *pFlowUIBase; // [rsp+40h] [rbp-28h] BYREF

  v5 = ppElement;
  *ppElement = 0LL;
  v10 = KeyboardNavigationBehaviorFactory::Register();
  if ( v10 >= 0 )
  {
    v10 = RegisterPVLBehaviorFactory();
    if ( v10 >= 0 )
    {
      v11 = CDUIResourceManager::CreateElement(
              &g_SharingAndDevicesDUILifetimeManager,
              L"SharingUI",
              0LL,
              0LL,
              0LL,
              &pFlowUIBase);
      v10 = v11;
      if ( v11 < 0 )
      {
        if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
          Template_q(Microsoft_Windows_Immersive_ShellHandle, &Share_LoadDUIFailure_Info, v11);
      }
      else
      {
        ppElement = 0LL;
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((Microsoft::WRL::ComPtr<IUnknown> *)&ppElement);
        v10 = (*(__int64 (__fastcall **)(CShareFlow *, DirectUI::Element ***))&this->gap20[24])(this, &ppElement);
        if ( v10 >= 0 )
        {
          pFlowUIBase->InitializeUI(
            pFlowUIBase,
            hwndSource,
            (HRESULT)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IActionSpaceFlow,IApplicationInvocableFlow,IWakeUpOnTaskCompletion,CFlowBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IActionSpaceFlow,Microsoft::WRL::Details::InterfaceList<IApplicationInvocableFlow,Microsoft::WRL::Details::InterfaceList<IWakeUpOnTaskCompletion,Microsoft::WRL::Details::InterfaceList<CFlowBase,Microsoft::WRL::Details::Nil> > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IActionSpaceFlow,Microsoft::WRL::Details::InterfaceList<IApplicationInvocableFlow,Microsoft::WRL::Details::InterfaceList<IWakeUpOnTaskCompletion,Microsoft::WRL::Details::InterfaceList<CFlowBase,Microsoft::WRL::Details::Nil> > > >,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IApplicationInvocableFlow,Microsoft::WRL::Details::InterfaceList<IWakeUpOnTaskCompletion,Microsoft::WRL::Details::InterfaceList<CFlowBase,Microsoft::WRL::Details::Nil> > >,1,0>::IApplicationInvocableFlow::IUnknown::__vftable,
            pPopupWindow,
            pSharingManager,
            (IUnknown *)ppElement);
          DirectUI::Element::SetVisible(pFlowUIBase, 1);
          *v5 = pFlowUIBase;
        }
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((Microsoft::WRL::ComPtr<IUnknown> *)&ppElement);
      }
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_dqq(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0xAu,
      WPP_cf7cfe8b4dbb34584f6a250e82bee872_Traceguids,
      v10,
      hwndSource,
      pPopupWindow);
  }
  return (unsigned int)v10;
}
