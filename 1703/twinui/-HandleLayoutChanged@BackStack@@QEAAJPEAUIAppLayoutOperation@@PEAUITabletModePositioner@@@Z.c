/*
 * XREFs of ?HandleLayoutChanged@BackStack@@QEAAJPEAUIAppLayoutOperation@@PEAUITabletModePositioner@@@Z @ 0x18041DB68
 * Callers:
 *     ?AppLayoutChanged@BackTracker@@UEAAJPEAUIImmersiveMonitor@@PEAUIAppLayoutOperation@@@Z @ 0x18041B410 (-AppLayoutChanged@BackTracker@@UEAAJPEAUIImmersiveMonitor@@PEAUIAppLayoutOperation@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?OnBackStackUpdated@BackStack@@AEAAJXZ @ 0x18018B0A4 (-OnBackStackUpdated@BackStack@@AEAAJXZ.c)
 *     ?AddLayoutChangeStackEntry@BackStack@@AEAAJPEAUIAppLayoutOperation@@@Z @ 0x18041D23C (-AddLayoutChangeStackEntry@BackStack@@AEAAJPEAUIAppLayoutOperation@@@Z.c)
 *     ?DedupeApplicationViewsBasedOnTopMostLayout@BackStack@@AEAAJXZ @ 0x18041D548 (-DedupeApplicationViewsBasedOnTopMostLayout@BackStack@@AEAAJXZ.c)
 *     ?FlattenPreviousLayouts@BackStack@@AEAAJPEAUITabletModePositioner@@@Z @ 0x18041D7C4 (-FlattenPreviousLayouts@BackStack@@AEAAJPEAUITabletModePositioner@@@Z.c)
 */

__int64 __fastcall BackStack::HandleLayoutChanged(
        BackStack *this,
        IAppLayoutOperation *operation,
        ITabletModePositioner *tabletModePositioner)
{
  HRESULT v6; // eax
  unsigned int v7; // ebx
  unsigned int v8; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<IAppLayout> newLayout; // [rsp+38h] [rbp+10h] BYREF

  newLayout.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&newLayout);
  v6 = operation->GetNewAppLayout(operation, (IAppLayout **)&newLayout);
  v7 = v6;
  if ( v6 >= 0 )
  {
    if ( !newLayout.ptr_->IsEmpty(newLayout.ptr_) )
    {
      v6 = BackStack::FlattenPreviousLayouts(this, tabletModePositioner);
      v7 = v6;
      if ( v6 < 0 )
      {
        v8 = 42;
        goto LABEL_12;
      }
      v6 = BackStack::AddLayoutChangeStackEntry(this, operation);
      v7 = v6;
      if ( v6 < 0 )
      {
        v8 = 45;
        goto LABEL_12;
      }
      v6 = BackStack::DedupeApplicationViewsBasedOnTopMostLayout(this);
      v7 = v6;
      if ( v6 < 0 )
      {
        v8 = 48;
        goto LABEL_12;
      }
      v6 = BackStack::OnBackStackUpdated(this);
      v7 = v6;
      if ( v6 < 0 )
      {
        v8 = 51;
        goto LABEL_12;
      }
    }
    v7 = 0;
    goto LABEL_14;
  }
  v8 = 38;
LABEL_12:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v8,
    "shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
    v6);
LABEL_14:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&newLayout);
  return v7;
}
