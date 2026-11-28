/*
 * XREFs of ?RuntimeClassInitialize@CAppLayoutThumbnail@@QEAAJPEAUHWND__@@PEAUIAppLayout@@AEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@PEAUIUnknown@@@Z @ 0x180346758
 * Callers:
 *     ??$MakeAndInitialize@VCAppLayoutThumbnail@@V1@AEAPEAUHWND__@@AEAPEAUIAppLayout@@AEBUtagSIZE@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVCAppLayoutThumbnail@@AEAPEAUHWND__@@AEAPEAUIAppLayout@@AEBUtagSIZE@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@AEAPEAUIUnknown@@@Z @ 0x1803443F0 (--$MakeAndInitialize@VCAppLayoutThumbnail@@V1@AEAPEAUHWND__@@AEAPEAUIAppLayout@@AEBUtagSIZE@@AEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x18006AC18 (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     ??4?$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z @ 0x18006B824 (--4-$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z.c)
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     ?RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1800ABA60 (-RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PE.c)
 *     ??$?4UIDCompositionDesktopDevicePartner@@@?$ComPtr@UIDCompositionDesktopDevice@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDCompositionDesktopDevicePartner@@@Z @ 0x1800AE8E0 (--$-4UIDCompositionDesktopDevicePartner@@@-$ComPtr@UIDCompositionDesktopDevice@@@WRL@Microsoft@@.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x1800BF73C (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ??4?$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailFactory@@@Z @ 0x18018EDF0 (--4-$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailFactory@@@.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_AddVisuals@CAppLayoutThumbnail@@AEAAJAEBUtagSIZE@@@Z @ 0x1803477CC (-_AddVisuals@CAppLayoutThumbnail@@AEAAJAEBUtagSIZE@@@Z.c)
 *     ?FireAppLayoutItemETWEvents@AppLayoutETWHelpers@@YAXPEAUIAppLayout@@@Z @ 0x1805B2C28 (-FireAppLayoutItemETWEvents@AppLayoutETWHelpers@@YAXPEAUIAppLayout@@@Z.c)
 */

__int64 __fastcall CAppLayoutThumbnail::RuntimeClassInitialize(
        CAppLayoutThumbnail *this,
        HWND a2,
        struct IAppLayout *a3,
        const struct tagSIZE *a4,
        struct IDCompThumbnailParent *a5,
        struct ISwitchThumbnailDeviceManager *a6,
        struct ISwitchThumbnailFactory *a7,
        struct IUnknown *a8)
{
  __int64 v12; // rax
  __int64 v13; // rdi
  int v14; // ebx
  struct IAppLayout *v15; // rdx

  Microsoft::WRL::ComPtr<IAutoplayHandler>::operator=((__int64 *)this + 82, (__int64)a3);
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 55, (__int64)a6);
  v12 = (*(__int64 (__fastcall **)(struct ISwitchThumbnailDeviceManager *))(*(_QWORD *)a6 + 80LL))(a6);
  Microsoft::WRL::ComPtr<IDCompositionDesktopDevice>::operator=<IDCompositionDesktopDevicePartner>(
    (__int64 *)this + 57,
    v12);
  Microsoft::WRL::ComPtr<ISwitchThumbnailFactory>::operator=((__int64 *)this + 54, (__int64)a7);
  *((_QWORD *)this + 73) = a2;
  Microsoft::WRL::ComPtr<IUnknown>::operator=(
    (CPenWorkspaceExperienceManager **)this + 83,
    (CPenWorkspaceExperienceManager *)a8);
  v13 = *((_QWORD *)this + 57);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 16);
  v14 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v13 + 48LL))(v13, (char *)this + 128);
  if ( v14 >= 0 )
  {
    v14 = CDCompAbstractThumbnail::RuntimeClassInitialize(this, a4, a5, a6, a7);
    if ( v14 >= 0 )
    {
      v14 = CAppLayoutThumbnail::_AddVisuals(this, a4);
      if ( v14 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      {
        TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &LayoutCache_LayoutShown_Start);
        AppLayoutETWHelpers::FireAppLayoutItemETWEvents(a3, v15);
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &LayoutCache_LayoutShown_Stop);
      }
    }
  }
  return (unsigned int)v14;
}
