/*
 * XREFs of ?ForegroundViewChanged@TabletModePositioner@@AEAAJPEAUIApplicationView@@_NPEA_N@Z @ 0x1800596C4
 * Callers:
 *     ?ForegroundViewChanged@TabletModePositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x180059658 (-ForegroundViewChanged@TabletModePositioner@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?HandleSwitchToView@TabletModePositioner@@UEAAJPEAUIApplicationView@@@Z @ 0x18005A360 (-HandleSwitchToView@TabletModePositioner@@UEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?IsRelatedWin32ViewPresentInLayout@ScreenManagerHelpers@@YAJPEAUIAppLayout@@PEAUIApplicationView@@PEAPEAU3@@Z @ 0x180044834 (-IsRelatedWin32ViewPresentInLayout@ScreenManagerHelpers@@YAJPEAUIAppLayout@@PEAUIApplicationView.c)
 *     ?ContainsView@CAppLayout@@UEAAHPEAUIApplicationView@@@Z @ 0x180054DF0 (-ContainsView@CAppLayout@@UEAAHPEAUIApplicationView@@@Z.c)
 *     ?IsSwitcherVisible@TabletModePositioner@@AEAA_NW4MULTITASKING_VIEW_TYPES@@@Z @ 0x1800582D4 (-IsSwitcherVisible@TabletModePositioner@@AEAA_NW4MULTITASKING_VIEW_TYPES@@@Z.c)
 *     ?SwitchToAppHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@PEA_N@Z @ 0x18005868C (-SwitchToAppHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@PEA_N.c)
 *     ?ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@_NW4ReportingKind@2@_K@Z @ 0x1800D7F48 (-ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@_NW4ReportingKind@2@_K@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?AppToAppSwitchHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@01@Z @ 0x180525A9C (-AppToAppSwitchHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_SIZE_P.c)
 */

__int64 __fastcall TabletModePositioner::ForegroundViewChanged(
        TabletModePositioner *this,
        struct IApplicationView *a2,
        char a3,
        bool *a4)
{
  CAppLayout *v8; // rcx
  __int64 (*v9)(void); // rax
  int v10; // eax
  bool IsSwitcherVisible; // al
  unsigned int v13; // ebp
  __int64 v14; // r9
  __int64 v15; // r8
  struct IApplicationView **v16; // r9
  int v17; // eax
  unsigned int v18; // ebx
  __int64 v19; // rdx
  int v20; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v22; // [rsp+40h] [rbp+8h] BYREF

  if ( a4 )
    *a4 = 0;
  v8 = (CAppLayout *)*((_QWORD *)this + 24);
  v9 = *(__int64 (**)(void))(*(_QWORD *)v8 + 168LL);
  if ( (char *)v9 == (char *)CAppLayout::ContainsView )
    v10 = CAppLayout::ContainsView(v8, a2);
  else
    v10 = v9();
  if ( v10 )
  {
    if ( a3 )
      return 0LL;
LABEL_19:
    (*(void (__fastcall **)(struct IApplicationView *, __int64))(*(_QWORD *)a2 + 72LL))(a2, 1LL);
    return 0LL;
  }
  if ( !a3 )
    goto LABEL_19;
  IsSwitcherVisible = TabletModePositioner::IsSwitcherVisible((__int64)this, 2u);
  v13 = 1;
  LOBYTE(v14) = 3;
  LOBYTE(v15) = 1;
  if ( IsSwitcherVisible )
    v13 = 9;
  v22 = 0LL;
  wil::details::ReportUsageToService(
    5871990LL,
    &`wil::Feature<__WilFeatureTraits_Feature_TabletModeMultiWindowApp2AppEnhancements>::GetFeaturePropertyCache'::`2'::data,
    v15,
    v14);
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v22);
  if ( (int)ScreenManagerHelpers::IsRelatedWin32ViewPresentInLayout(
              *((ScreenManagerHelpers **)this + 24),
              (__int64 (__fastcall ***)(struct IAppLayout *, GUID *, __int64 *, struct IApplicationView **))a2,
              (struct IApplicationView *)&v22,
              v16) >= 0 )
  {
    v20 = 0;
    v17 = TabletModePositioner::AppToAppSwitchHelper(this, v22, 5LL, a2);
    v18 = v17;
    if ( v17 >= 0 )
      goto LABEL_13;
    v19 = 1587LL;
  }
  else
  {
    v17 = TabletModePositioner::SwitchToAppHelper((__int64)this, (__int64)a2, v13, a4);
    v18 = v17;
    if ( v17 >= 0 )
    {
LABEL_13:
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v22);
      return 0LL;
    }
    v19 = 1591LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v19,
    (unsigned int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
    (const char *)(unsigned int)v17,
    v20);
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v22);
  return v18;
}
