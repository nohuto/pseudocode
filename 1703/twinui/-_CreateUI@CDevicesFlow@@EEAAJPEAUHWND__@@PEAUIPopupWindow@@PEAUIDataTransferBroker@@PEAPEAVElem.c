/*
 * XREFs of ?_CreateUI@CDevicesFlow@@EEAAJPEAUHWND__@@PEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAPEAVElement@DirectUI@@@Z @ 0x1803F5C80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VDevicesCharmUISession@@V1@QEAVCDevicesFlow@@PEAUIUnknown@@PEAUIDevicesCharmSqmWriter@@AEAW4DEVICESFLOW_FLAGS@@@Details@WRL@Microsoft@@YAJPEAPEAVDevicesCharmUISession@@$$QEBQEAVCDevicesFlow@@$$QEAPEAUIUnknown@@$$QEAPEAUIDevicesCharmSqmWriter@@AEAW4DEVICESFLOW_FLAGS@@@Z @ 0x1803F3694 (--$MakeAndInitialize@VDevicesCharmUISession@@V1@QEAVCDevicesFlow@@PEAUIUnknown@@PEAUIDevicesChar.c)
 *     ??$_CreateDevicesViewElement@VDeviceElementSourceListBox@@UIDeviceElementView@@@CDevicesFlow@@CAJPEAPEAUIUnknown@@@Z @ 0x1803F3748 (--$_CreateDevicesViewElement@VDeviceElementSourceListBox@@UIDeviceElementView@@@CDevicesFlow@@CA.c)
 *     ??$_CreateDevicesViewElement@VDeviceTileBuilder@@UIDeviceTileBuilder@@@CDevicesFlow@@CAJPEAPEAUIUnknown@@@Z @ 0x1803F37C8 (--$_CreateDevicesViewElement@VDeviceTileBuilder@@UIDeviceTileBuilder@@@CDevicesFlow@@CAJPEAPEAUI.c)
 *     WPP_SF_dqq @ 0x1803F6278 (WPP_SF_dqq.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x1804A8FF0 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 */

__int64 __fastcall CDevicesFlow::_CreateUI(
        CDevicesFlow *this,
        HWND__ *hwndSource,
        IPopupWindow *pPopupWindow,
        IDataTransferBroker *pSharingManager,
        DirectUI::Element **ppElement)
{
  DirectUI::Element **v5; // r13
  DEVICESFLOW_FLAGS *arg4; // r15
  int v7; // ebx
  HRESULT hrPlatform; // r10d
  const wchar_t *v12; // rdi
  int v13; // r10d
  int v14; // r10d
  int DevicesView; // eax
  DevicesUI *cchStringDataCapacity; // rax
  Microsoft::WRL::ComPtr<IUnknown> spFlowUnk; // [rsp+40h] [rbp-20h] BYREF
  DevicesUI *pFlowDevicesUI; // [rsp+48h] [rbp-18h] BYREF
  CDevicesFlow *arg1; // [rsp+50h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<DevicesCharmUISession> spDevicesCharmUISession; // [rsp+A0h] [rbp+40h] BYREF
  IDataTransferBroker *v22; // [rsp+B8h] [rbp+58h]

  v22 = pSharingManager;
  v5 = ppElement;
  arg4 = (DEVICESFLOW_FLAGS *)&this->_hrPlatform;
  v7 = 0;
  ppElement = 0LL;
  *v5 = 0LL;
  hrPlatform = this->_hrPlatform;
  if ( !hrPlatform || hrPlatform == 255 )
  {
    v12 = L"DeviceHierarchy";
  }
  else
  {
    v12 = L"DevicesUI";
    v13 = hrPlatform - 1;
    if ( v13 )
    {
      v14 = v13 - 1;
      if ( v14 && v14 != 6 )
      {
        v7 = -2147418113;
        goto LABEL_23;
      }
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((Microsoft::WRL::ComPtr<IUnknown> *)&ppElement);
      DevicesView = CDevicesFlow::_CreateDevicesViewElement<DeviceTileBuilder,IDeviceTileBuilder>((IUnknown **)&ppElement);
    }
    else
    {
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((Microsoft::WRL::ComPtr<IUnknown> *)&ppElement);
      DevicesView = CDevicesFlow::_CreateDevicesViewElement<DeviceElementSourceListBox,IDeviceElementView>((IUnknown **)&ppElement);
    }
    v7 = DevicesView;
  }
  if ( v7 >= 0 )
  {
    cchStringDataCapacity = (DevicesUI *)this->_spszApplicationId._cchStringDataCapacity;
    spDevicesCharmUISession.ptr_ = 0LL;
    pFlowDevicesUI = cchStringDataCapacity;
    spFlowUnk.ptr_ = (IUnknown *)ppElement;
    arg1 = (CDevicesFlow *)((char *)this - 32);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDevicesCharmUISession);
    v7 = Microsoft::WRL::Details::MakeAndInitialize<DevicesCharmUISession,DevicesCharmUISession,CDevicesFlow * const,IUnknown *,IDevicesCharmSqmWriter *,enum DEVICESFLOW_FLAGS &>(
           &spDevicesCharmUISession.ptr_,
           &arg1,
           &spFlowUnk.ptr_,
           (IDevicesCharmSqmWriter **)&pFlowDevicesUI,
           arg4);
    if ( v7 >= 0 )
    {
      v7 = pPopupWindow->put_DestroyEvent(
             pPopupWindow,
             (IPopupEventHandler *)((__int64)&spDevicesCharmUISession.ptr_->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IPopupEventHandler,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,1,0> & -(__int64)(spDevicesCharmUISession.ptr_ != 0LL)));
      if ( v7 >= 0 )
      {
        v7 = CDUIResourceManager::CreateElement(
               &g_SharingAndDevicesDUILifetimeManager,
               v12,
               0LL,
               0LL,
               0LL,
               &pFlowDevicesUI);
        if ( v7 >= 0 )
        {
          spFlowUnk.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spFlowUnk);
          v7 = spDevicesCharmUISession.ptr_->QueryInterface(
                 spDevicesCharmUISession.ptr_,
                 &GUID_00000000_0000_0000_c000_000000000046,
                 (void **)&spFlowUnk);
          if ( v7 >= 0 )
          {
            pFlowDevicesUI->InitializeUI(
              pFlowDevicesUI,
              hwndSource,
              (HRESULT)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IActionSpaceFlow,IApplicationInvocableFlow,IDevicesFlow,IDevicesFlowProvider,CFlowBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IActionSpaceFlow,Microsoft::WRL::Details::InterfaceList<IApplicationInvocableFlow,Microsoft::WRL::Details::InterfaceList<IDevicesFlow,Microsoft::WRL::Details::InterfaceList<IDevicesFlowProvider,Microsoft::WRL::Details::InterfaceList<CFlowBase,Microsoft::WRL::Details::Nil> > > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IActionSpaceFlow,Microsoft::WRL::Details::InterfaceList<IApplicationInvocableFlow,Microsoft::WRL::Details::InterfaceList<IDevicesFlow,Microsoft::WRL::Details::InterfaceList<IDevicesFlowProvider,Microsoft::WRL::Details::InterfaceList<CFlowBase,Microsoft::WRL::Details::Nil> > > > >,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IApplicationInvocableFlow,Microsoft::WRL::Details::InterfaceList<IDevicesFlow,Microsoft::WRL::Details::InterfaceList<IDevicesFlowProvider,Microsoft::WRL::Details::InterfaceList<CFlowBase,Microsoft::WRL::Details::Nil> > > >,1,0>::IApplicationInvocableFlow::IUnknown::__vftable,
              pPopupWindow,
              v22,
              spFlowUnk.ptr_);
            DirectUI::Element::SetVisible(pFlowDevicesUI, 1);
            *v5 = pFlowDevicesUI;
          }
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spFlowUnk);
        }
      }
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_dqq(
          *((_QWORD *)WPP_GLOBAL_Control + 12),
          0xBu,
          WPP_83c8bc1e414435e804e8b42da5c5073b_Traceguids,
          v7,
          hwndSource,
          pPopupWindow);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDevicesCharmUISession);
  }
LABEL_23:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((Microsoft::WRL::ComPtr<IUnknown> *)&ppElement);
  return (unsigned int)v7;
}
