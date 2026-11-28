/*
 * XREFs of ?HandleSwitchToView@TabletModePositioner@@UEAAJPEAUIApplicationView@@@Z @ 0x18005A360
 * Callers:
 *     <none>
 * Callees:
 *     ?GetRootSwitchableOwnerOrSelf@ApplicationViewHelpers@@YAXPEAUIApplicationView@@PEAPEAU2@@Z @ 0x18004261C (-GetRootSwitchableOwnerOrSelf@ApplicationViewHelpers@@YAXPEAUIApplicationView@@PEAPEAU2@@Z.c)
 *     ?ForegroundViewChanged@TabletModePositioner@@AEAAJPEAUIApplicationView@@_NPEA_N@Z @ 0x1800596C4 (-ForegroundViewChanged@TabletModePositioner@@AEAAJPEAUIApplicationView@@_NPEA_N@Z.c)
 *     ?IsOperableView@TabletModePositionerHelpers@@YA_NPEAUIApplicationView@@@Z @ 0x18005C304 (-IsOperableView@TabletModePositionerHelpers@@YA_NPEAUIApplicationView@@@Z.c)
 *     ?IsTabletMode@TabletModePositioner@@AEAA_NXZ @ 0x18006C5D8 (-IsTabletMode@TabletModePositioner@@AEAA_NXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModePositioner::HandleSwitchToView(TabletModePositioner *this, struct IApplicationView *a2)
{
  struct IApplicationView **v4; // r8
  struct IApplicationView *v5; // rdx
  char IsOperableView; // bp
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v10; // rdx
  int v11; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  bool v13; // [rsp+40h] [rbp+8h] BYREF
  struct IApplicationView *v14; // [rsp+50h] [rbp+18h] BYREF

  if ( TabletModePositioner::IsTabletMode((TabletModePositioner *)((char *)this - 64)) )
  {
    v14 = 0LL;
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v14);
    ApplicationViewHelpers::GetRootSwitchableOwnerOrSelf(a2, &v14, v4);
    IsOperableView = TabletModePositionerHelpers::IsOperableView(v14, v5);
    v7 = TabletModePositioner::ForegroundViewChanged(
           (TabletModePositioner *)((char *)this - 64),
           v14,
           IsOperableView,
           &v13);
    v8 = v7;
    if ( v7 < 0 )
    {
      v10 = 498LL;
    }
    else
    {
      if ( (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 16) + 40LL))(*((_QWORD *)this + 16))
        && !IsOperableView )
      {
        *((_BYTE *)this + 123) = 1;
      }
      if ( v13
        || (v7 = (*(__int64 (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a2 + 32LL))(a2), v8 = v7, v7 >= 0) )
      {
        v8 = 0;
LABEL_7:
        Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v14);
        return v8;
      }
      v10 = 512LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (unsigned int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      (const char *)(unsigned int)v7,
      v11);
    goto LABEL_7;
  }
  return 2147947423LL;
}
