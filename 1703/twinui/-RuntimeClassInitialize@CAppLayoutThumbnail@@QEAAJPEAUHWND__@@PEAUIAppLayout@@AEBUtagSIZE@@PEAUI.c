/*
 * XREFs of ?RuntimeClassInitialize@CAppLayoutThumbnail@@QEAAJPEAUHWND__@@PEAUIAppLayout@@AEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@PEAUIUnknown@@@Z @ 0x180249F5C
 * Callers:
 *     ??$MakeAndInitialize@VCAppLayoutThumbnail@@V1@AEAPEAUHWND__@@AEAPEAUIAppLayout@@AEBUtagSIZE@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVCAppLayoutThumbnail@@AEAPEAUHWND__@@AEAPEAUIAppLayout@@AEBUtagSIZE@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@AEAPEAUIUnknown@@@Z @ 0x180247988 (--$MakeAndInitialize@VCAppLayoutThumbnail@@V1@AEAPEAUHWND__@@AEAPEAUIAppLayout@@AEBUtagSIZE@@AEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x18000CD9C (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x18008A8F8 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1800E5590 (-RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PE.c)
 *     ??$?4UIDCompositionDesktopDevicePartner@@@?$ComPtr@UIDCompositionDesktopDevice@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDCompositionDesktopDevicePartner@@@Z @ 0x1800E7B88 (--$-4UIDCompositionDesktopDevicePartner@@@-$ComPtr@UIDCompositionDesktopDevice@@@WRL@Microsoft@@.c)
 *     ??4?$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailFactory@@@Z @ 0x1800FABA8 (--4-$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailFactory@@@.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_AddVisuals@CAppLayoutThumbnail@@AEAAJAEBUtagSIZE@@@Z @ 0x18024B430 (-_AddVisuals@CAppLayoutThumbnail@@AEAAJAEBUtagSIZE@@@Z.c)
 *     ?FireAppLayoutItemETWEvents@AppLayoutETWHelpers@@YAXPEAUIAppLayout@@@Z @ 0x1804E9B2C (-FireAppLayoutItemETWEvents@AppLayoutETWHelpers@@YAXPEAUIAppLayout@@@Z.c)
 */

__int64 __fastcall CAppLayoutThumbnail::RuntimeClassInitialize(
        CAppLayoutThumbnail *this,
        HWND__ *hwndDest,
        IAppLayoutItem *pLayout,
        Geometry::CSize *size,
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *pVisualParent,
        IAppLayoutItem *pDeviceManager,
        IAppLayoutItem *pWindow,
        CPenWorkspaceExperienceManager *pServiceProvider)
{
  IDCompositionDesktopDevicePartner *v12; // rax
  IDCompositionDesktopDevice *ptr; // rdi
  int v14; // ebx

  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=(
    (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->_spAppLayout,
    pLayout);
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=(
    (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->_spDeviceManager,
    pDeviceManager);
  v12 = (IDCompositionDesktopDevicePartner *)((__int64 (__fastcall *)(IAppLayoutItem *))pDeviceManager->Clone)(pDeviceManager);
  Microsoft::WRL::ComPtr<IDCompositionDesktopDevice>::operator=<IDCompositionDesktopDevicePartner>(
    &this->_spDevice,
    v12);
  Microsoft::WRL::ComPtr<ISwitchThumbnailFactory>::operator=(&this->_spWindow, pWindow);
  this->_hwndDest = hwndDest;
  Microsoft::WRL::ComPtr<IUnknown>::operator=(&this->_spunkServiceProvider, pServiceProvider);
  ptr = this->_spDevice.ptr_;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spThumbnailVisual);
  v14 = ptr->CreateVisual(ptr, &this->_spThumbnailVisual.ptr_);
  if ( v14 >= 0 )
  {
    v14 = CDCompAbstractThumbnail::RuntimeClassInitialize(
            this,
            size,
            pVisualParent,
            (ISwitchThumbnailDeviceManager *)pDeviceManager,
            (ISwitchThumbnailFactory *)pWindow);
    if ( v14 >= 0 )
    {
      v14 = CAppLayoutThumbnail::_AddVisuals(this, size);
      if ( v14 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
      {
        TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &LayoutCache_LayoutShown_Start);
        AppLayoutETWHelpers::FireAppLayoutItemETWEvents((IAppLayout *)pLayout);
        if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
          TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &LayoutCache_LayoutShown_Stop);
      }
    }
  }
  return (unsigned int)v14;
}
