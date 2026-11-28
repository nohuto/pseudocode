/*
 * XREFs of ?CreateTitlebarConfiguration@FullScreenPositionerHelpers@@YAJPEAUIApplicationView@@_NPEAPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x180280BDC
 * Callers:
 *     ?ControlGainedHelper@FullScreenPositioner@@AEAAXPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@@Z @ 0x18027FB7C (-ControlGainedHelper@FullScreenPositioner@@AEAAXPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@@.c)
 *     ?FullScreenViewGetsFocus@FullScreenPositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x18027FE80 (-FullScreenViewGetsFocus@FullScreenPositioner@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?GetChromeConfigurationForView@FullScreenPositioner@@UEAAJPEAUIApplicationView@@PEAHPEAPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x180280240 (-GetChromeConfigurationForView@FullScreenPositioner@@UEAAJPEAUIApplicationView@@PEAHPEAPEAUIAppl.c)
 *     ?TabletModeChanged@FullScreenPositioner@@UEAAJW4_TABLETMODESTATE@@@Z @ 0x180280800 (-TabletModeChanged@FullScreenPositioner@@UEAAJW4_TABLETMODESTATE@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180057230 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsFullScreenCompatQuirkedApp@FullScreenPositionerHelpers@@YA_NPEAUIApplicationView@@@Z @ 0x180082624 (-IsFullScreenCompatQuirkedApp@FullScreenPositionerHelpers@@YA_NPEAUIApplicationView@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIApplicationViewTitlebarConfiguration@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008B4B0 (-Release@-$RuntimeClass@U-$InterfaceList@UIApplicationViewTitlebarConfiguration@@U-$InterfaceLis.c)
 *     ?IsPPIEdition@@YA_NXZ @ 0x1800CCB50 (-IsPPIEdition@@YA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?SetVisibleButtons@ApplicationViewTitlebarConfiguration@@UEAAJW4TITLE_BAR_BUTTONS@@0@Z @ 0x180184880 (-SetVisibleButtons@ApplicationViewTitlebarConfiguration@@UEAAJW4TITLE_BAR_BUTTONS@@0@Z.c)
 *     ??$Make@VApplicationViewTitlebarConfiguration@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewTitlebarConfiguration@@@12@XZ @ 0x1801FD66C (--$Make@VApplicationViewTitlebarConfiguration@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VApplicatio.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall FullScreenPositionerHelpers::CreateTitlebarConfiguration(
        IApplicationView *view,
        bool tabletMode,
        Microsoft::WRL::FtmBase **titlebarConfig)
{
  ApplicationViewTitlebarConfiguration *ptr; // rbx
  int CanCastTo; // edi
  TITLE_BAR_BUTTONS v8; // esi
  int v9; // eax
  HRESULT v10; // r9d
  unsigned int v11; // edx
  int v12; // eax
  char IsFullScreenCompatQuirkedApp; // al
  bool v14; // cl
  int v15; // eax
  const _GUID *v16; // rcx
  const _GUID *v17; // r9
  const _GUID *v18; // rdx
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<ApplicationViewTitlebarConfiguration> titlebarConfiguration; // [rsp+60h] [rbp+18h] BYREF

  *titlebarConfig = 0LL;
  Microsoft::WRL::Details::Make<ApplicationViewTitlebarConfiguration>(&titlebarConfiguration);
  ptr = titlebarConfiguration.ptr_;
  if ( !titlebarConfiguration.ptr_ )
  {
    CanCastTo = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x33u,
      "shell\\twinui\\fullscreen\\lib\\fullscreenpositionerhelpers.cpp",
      -2147024882);
    goto LABEL_30;
  }
  titlebarConfiguration.ptr_->m_visible = TRIBIT_FALSE;
  v8 = TBB_MINIMIZE;
  ptr->m_showOptionsMask = TBSO_OVERLAY;
  ptr->m_showOptionsValues = TBSO_OVERLAY;
  ptr->m_hideOptions = TBHO_DEFAULT;
  ptr->m_suppressedButtonsMask = TBSB_ALL;
  ptr->m_suppressedButtonsValues = TBSB_NONE;
  if ( IsPPIEdition() )
  {
    v12 = ApplicationViewTitlebarConfiguration::SetVisibleButtons(
            ptr,
            TBB_EXITFULLSCREEN|TBB_ENTERFULLSCREEN|TBB_CLOSE|TBB_MAXRESTORE|TBB_MINIMIZE,
            TBB_EXITFULLSCREEN);
    CanCastTo = v12;
    if ( v12 < 0 )
    {
      v10 = v12;
      v11 = 71;
      goto LABEL_28;
    }
    ptr->m_systemMenuItemsValues = TBSMI_NONE;
  }
  else
  {
    v9 = ApplicationViewTitlebarConfiguration::SetVisibleButtons(
           ptr,
           TBB_EXITFULLSCREEN|TBB_ENTERFULLSCREEN|TBB_CLOSE|TBB_MAXRESTORE|TBB_MINIMIZE,
           (TITLE_BAR_BUTTONS)(37 - tabletMode));
    CanCastTo = v9;
    if ( v9 < 0 )
    {
      v10 = v9;
      v11 = 64;
LABEL_28:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v11,
        "shell\\twinui\\fullscreen\\lib\\fullscreenpositionerhelpers.cpp",
        v10);
      goto LABEL_30;
    }
    ptr->m_systemMenuItemsValues = tabletMode ? TBSMI_CLOSE : TBSMI_CLOSE|TBSMI_MINIMIZE;
  }
  IsFullScreenCompatQuirkedApp = FullScreenPositionerHelpers::IsFullScreenCompatQuirkedApp(view);
  v14 = tabletMode && !IsFullScreenCompatQuirkedApp;
  ptr->m_dragOptions = v14;
  ptr->m_dragOptionsSet = 1;
  if ( IsFullScreenCompatQuirkedApp )
  {
    if ( tabletMode || IsPPIEdition() )
      v8 = TBB_NONE;
    v15 = ApplicationViewTitlebarConfiguration::SetVisibleButtons(
            ptr,
            TBB_EXITFULLSCREEN|TBB_ENTERFULLSCREEN|TBB_MAXRESTORE|TBB_MINIMIZE,
            v8);
    CanCastTo = v15;
    if ( v15 < 0 )
    {
      v10 = v15;
      v11 = 89;
      goto LABEL_28;
    }
  }
  *titlebarConfig = 0LL;
  if ( InlineIsEqualGUID(&GUID_47dcddaf_0882_4312_b34f_a5ee46048bd6, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *titlebarConfig = (Microsoft::WRL::FtmBase *)ptr;
    ptr->AddRef(ptr);
    CanCastTo = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v16, v17) )
    {
      *titlebarConfig = (Microsoft::WRL::FtmBase *)ptr;
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::FtmBase::CanCastTo(
                    &ptr->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>,
                    v18,
                    titlebarConfig);
      if ( CanCastTo < 0 )
        goto LABEL_26;
    }
    (*titlebarConfig)->AddRef(*titlebarConfig);
  }
LABEL_26:
  if ( CanCastTo < 0 )
  {
    v10 = CanCastTo;
    v11 = 92;
    goto LABEL_28;
  }
  CanCastTo = 0;
LABEL_30:
  if ( ptr )
  {
    titlebarConfiguration.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationViewTitlebarConfiguration,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(ptr);
  }
  return (unsigned int)CanCastTo;
}
