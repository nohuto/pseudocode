/*
 * XREFs of ?HasRootSwitchableOwner@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z @ 0x18005D650
 * Callers:
 *     ?IsOperableView@TabletModePositionerHelpers@@YA_NPEAUIApplicationView@@@Z @ 0x18005C304 (-IsOperableView@TabletModePositionerHelpers@@YA_NPEAUIApplicationView@@@Z.c)
 *     ?_ShouldShowViewInSnapAssist@CSnapAssistControllerBase@@IEAA_NPEAUIApplicationView@@AEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PEAUIAppLayout@@@Z @ 0x18005CE10 (-_ShouldShowViewInSnapAssist@CSnapAssistControllerBase@@IEAA_NPEAUIApplicationView@@AEBV-$CCoSim.c)
 *     ?ShouldAttachToView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z @ 0x1803575C4 (-ShouldAttachToView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?GetRootSwitchableOwner@CWin32ApplicationView@@UEAAJPEAPEAUIApplicationView@@@Z @ 0x18009D030 (-GetRootSwitchableOwner@CWin32ApplicationView@@UEAAJPEAPEAUIApplicationView@@@Z.c)
 *     ?GetApplication@CDragVisual@@UEAAJPEAPEAUIImmersiveApplication@@@Z @ 0x18009EE90 (-GetApplication@CDragVisual@@UEAAJPEAPEAUIImmersiveApplication@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     SHIsSameObject_14 @ 0x18041D638 (SHIsSameObject_14.c)
 */

bool __fastcall ApplicationViewHelpers::HasRootSwitchableOwner(
        ApplicationViewHelpers *this,
        struct IApplicationView *a2)
{
  bool v3; // bl
  int (*v4)(CWin32ApplicationView *__hidden, struct IApplicationView **); // rax
  int Application; // eax
  struct IImmersiveApplication *v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  v7 = 0LL;
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v7);
  v4 = *(int (**)(CWin32ApplicationView *__hidden, struct IApplicationView **))(*(_QWORD *)this + 336LL);
  if ( (char *)v4 == (char *)CDragVisual::GetApplication )
  {
    Application = CDragVisual::GetApplication(this, &v7);
  }
  else if ( v4 == CWin32ApplicationView::GetRootSwitchableOwner )
  {
    Application = CWin32ApplicationView::GetRootSwitchableOwner(this, &v7);
  }
  else
  {
    Application = ((__int64 (__fastcall *)(ApplicationViewHelpers *, struct IImmersiveApplication **))v4)(this, &v7);
  }
  if ( Application >= 0 )
    v3 = (unsigned int)SHIsSameObject_14(this, v7) == 0;
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v7);
  return v3;
}
