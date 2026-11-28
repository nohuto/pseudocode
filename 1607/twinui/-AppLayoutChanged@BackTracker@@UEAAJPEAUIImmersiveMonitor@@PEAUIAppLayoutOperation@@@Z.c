/*
 * XREFs of ?AppLayoutChanged@BackTracker@@UEAAJPEAUIImmersiveMonitor@@PEAUIAppLayoutOperation@@@Z @ 0x180008A50
 * Callers:
 *     _lambda_b97f6338922ac33e763b003ae07478e0_::operator() @ 0x18000A278 (_lambda_b97f6338922ac33e763b003ae07478e0_--operator().c)
 * Callees:
 *     ?HandleLayoutChanged@BackStack@@QEAAJPEAUIAppLayoutOperation@@PEAUITabletModePositioner@@@Z @ 0x18000933C (-HandleLayoutChanged@BackStack@@QEAAJPEAUIAppLayoutOperation@@PEAUITabletModePositioner@@@Z.c)
 *     ?GetTabletModePositioner@TabletModePositionerHelpers@@YAJPEAUIUnknown@@PEAPEAUITabletModePositioner@@@Z @ 0x1800095B0 (-GetTabletModePositioner@TabletModePositionerHelpers@@YAJPEAUIUnknown@@PEAPEAUITabletModePositio.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall BackTracker::AppLayoutChanged(
        BackTracker *this,
        struct IImmersiveMonitor *a2,
        struct IAppLayoutOperation *a3)
{
  struct ITabletModePositioner **v5; // r8
  int TabletModePositioner; // eax
  unsigned int v7; // ebx
  __int64 v9; // rdx
  int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IUnknown ppvOut; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_DWORD *)this + 112) == 1 )
  {
    v7 = -2147019873;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x19F,
      (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
      (const char *)0x8007139FLL,
      v10);
    return v7;
  }
  ppvOut.__vftable = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&ppvOut);
  TabletModePositioner = TabletModePositionerHelpers::GetTabletModePositioner(*((IUnknown **)this + 46), &ppvOut, v5);
  v7 = TabletModePositioner;
  if ( TabletModePositioner < 0 )
  {
    v9 = 418LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
      (const char *)(unsigned int)TabletModePositioner,
      v10);
    goto LABEL_5;
  }
  TabletModePositioner = BackStack::HandleLayoutChanged(
                           (BackTracker *)((char *)this + 16),
                           a3,
                           (struct ITabletModePositioner *)ppvOut.__vftable);
  v7 = TabletModePositioner;
  if ( TabletModePositioner < 0 )
  {
    v9 = 421LL;
    goto LABEL_10;
  }
  v7 = 0;
LABEL_5:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&ppvOut);
  return v7;
}
