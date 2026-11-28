/*
 * XREFs of ?GetApplicationViewsInActivationOrder@TabletModePositionerHelpers@@YAJPEAUIAppLayout@@PEAPEAUIApplicationView@@1@Z @ 0x180007A60
 * Callers:
 *     ?EvictMostRecentlyActivatedAppHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIAppLayout@@PEAPEAUIAppLayoutOperation@@@Z @ 0x180009114 (-EvictMostRecentlyActivatedAppHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIAppLayout@@.c)
 *     ?PopBackActionResult@BackStack@@QEAAJPEAUIApplicationView@@PEAUITabletModePositioner@@PEAW4Action@@PEAPEAUIAppLayoutOperation@@@Z @ 0x180009214 (-PopBackActionResult@BackStack@@QEAAJPEAUIApplicationView@@PEAUITabletModePositioner@@PEAW4Actio.c)
 *     ?HandleLayoutChanged@BackStack@@QEAAJPEAUIAppLayoutOperation@@PEAUITabletModePositioner@@@Z @ 0x18000933C (-HandleLayoutChanged@BackStack@@QEAAJPEAUIAppLayoutOperation@@PEAUITabletModePositioner@@@Z.c)
 * Callees:
 *     ?GetApplicationViewsFromLayout@TabletModePositionerHelpers@@YAJPEAUIAppLayout@@PEAIPEAPEAUIApplicationView@@2@Z @ 0x18000969C (-GetApplicationViewsFromLayout@TabletModePositionerHelpers@@YAJPEAUIAppLayout@@PEAIPEAPEAUIAppli.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModePositionerHelpers::GetApplicationViewsInActivationOrder(
        TabletModePositionerHelpers *this,
        struct IAppLayout *a2,
        struct IApplicationView **a3,
        struct IApplicationView **a4)
{
  int ApplicationViewsFromLayout; // eax
  unsigned int v8; // ebx
  struct IApplicationView *v9; // rsi
  struct IApplicationView *v10; // rdi
  __int64 v12; // rdx
  struct IApplicationView *v13; // rax
  struct IApplicationView **v14; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  unsigned __int64 v16; // [rsp+68h] [rbp+38h] BYREF
  struct IApplicationView *v17; // [rsp+70h] [rbp+40h] BYREF
  struct IApplicationView *v18; // [rsp+78h] [rbp+48h] BYREF

  *(_QWORD *)a2 = 0LL;
  if ( a3 )
    *a3 = 0LL;
  v18 = 0LL;
  v17 = 0LL;
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v17);
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v18);
  ApplicationViewsFromLayout = TabletModePositionerHelpers::GetApplicationViewsFromLayout(
                                 this,
                                 (struct IAppLayout *)&v16,
                                 (unsigned int *)&v18,
                                 &v17,
                                 v14);
  v8 = ApplicationViewsFromLayout;
  if ( ApplicationViewsFromLayout < 0 )
  {
    v12 = 91LL;
    goto LABEL_15;
  }
  v9 = v18;
  if ( (_DWORD)v16 == 2 )
  {
    ApplicationViewsFromLayout = (*(__int64 (__fastcall **)(struct IApplicationView *, unsigned __int64 *))(*(_QWORD *)v18 + 160LL))(
                                   v18,
                                   &v16);
    v8 = ApplicationViewsFromLayout;
    if ( ApplicationViewsFromLayout >= 0 )
    {
      v10 = v17;
      ApplicationViewsFromLayout = (*(__int64 (__fastcall **)(struct IApplicationView *, struct IApplicationView ***))(*(_QWORD *)v17 + 160LL))(
                                     v17,
                                     &v14);
      v8 = ApplicationViewsFromLayout;
      if ( ApplicationViewsFromLayout >= 0 )
      {
        if ( (unsigned __int64)v14 > v16 )
        {
          v13 = v9;
          v9 = v10;
          v10 = v13;
          v17 = v13;
        }
        goto LABEL_6;
      }
      v12 = 98LL;
    }
    else
    {
      v12 = 97LL;
    }
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (unsigned int)"shell\\twinui\\common\\tabletmodepositionerhelpers.cpp",
      (const char *)(unsigned int)ApplicationViewsFromLayout,
      (int)v14);
    goto LABEL_9;
  }
  v10 = v17;
LABEL_6:
  v18 = 0LL;
  *(_QWORD *)a2 = v9;
  if ( a3 )
  {
    v17 = 0LL;
    *a3 = v10;
  }
  v8 = 0;
LABEL_9:
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v17);
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v18);
  return v8;
}
