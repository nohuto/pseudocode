/*
 * XREFs of ?EvictMostRecentlyActivatedAppHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIAppLayout@@PEAPEAUIAppLayoutOperation@@@Z @ 0x180009114
 * Callers:
 *     ?PopBackActionResult@BackStack@@QEAAJPEAUIApplicationView@@PEAUITabletModePositioner@@PEAW4Action@@PEAPEAUIAppLayoutOperation@@@Z @ 0x180009214 (-PopBackActionResult@BackStack@@QEAAJPEAUIApplicationView@@PEAUITabletModePositioner@@PEAW4Actio.c)
 * Callees:
 *     ?GetApplicationViewsInActivationOrder@TabletModePositionerHelpers@@YAJPEAUIAppLayout@@PEAPEAUIApplicationView@@1@Z @ 0x180007A60 (-GetApplicationViewsInActivationOrder@TabletModePositionerHelpers@@YAJPEAUIAppLayout@@PEAPEAUIAp.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BackStack::EvictMostRecentlyActivatedAppHelper(
        BackStack *this,
        struct ITabletModePositioner *a2,
        struct IAppLayout *a3,
        struct IAppLayoutOperation **a4)
{
  struct IApplicationView **v7; // r9
  int ApplicationViewsInActivationOrder; // eax
  unsigned int v9; // ebx
  int v10; // eax
  __int64 v12; // rdx
  int v13; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  BackStack *v15; // [rsp+40h] [rbp+8h] BYREF
  __int64 v16; // [rsp+58h] [rbp+20h] BYREF

  v15 = this;
  *a4 = 0LL;
  v16 = 0LL;
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v16);
  ApplicationViewsInActivationOrder = TabletModePositionerHelpers::GetApplicationViewsInActivationOrder(
                                        a3,
                                        (struct IAppLayout *)&v16,
                                        0LL,
                                        v7);
  v9 = ApplicationViewsInActivationOrder;
  if ( ApplicationViewsInActivationOrder < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1EF,
      (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
      (const char *)(unsigned int)ApplicationViewsInActivationOrder,
      v13);
    goto LABEL_7;
  }
  v15 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  v10 = (*(__int64 (__fastcall **)(struct ITabletModePositioner *, GUID *, GUID *, BackStack **))(*(_QWORD *)a2 + 64LL))(
          a2,
          &CLSID_AppSwitchOperation,
          &GUID_b3b709e2_bf68_4d75_b725_6b7d34fa01d3,
          &v15);
  v9 = v10;
  if ( v10 < 0 )
  {
    v12 = 498LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
      (const char *)(unsigned int)v10,
      v13);
    goto LABEL_6;
  }
  v10 = (*(__int64 (__fastcall **)(BackStack *, __int64, __int64))(*(_QWORD *)v15 + 56LL))(v15, v16, 1LL);
  v9 = v10;
  if ( v10 < 0 )
  {
    v12 = 499LL;
    goto LABEL_12;
  }
  v10 = (**(__int64 (__fastcall ***)(BackStack *, GUID *, struct IAppLayoutOperation **))v15)(
          v15,
          &GUID_c28f3b94_b47f_4211_8f2c_88d0b2d975bb,
          a4);
  v9 = v10;
  if ( v10 < 0 )
  {
    v12 = 500LL;
    goto LABEL_12;
  }
  v9 = 0;
LABEL_6:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
LABEL_7:
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v16);
  return v9;
}
