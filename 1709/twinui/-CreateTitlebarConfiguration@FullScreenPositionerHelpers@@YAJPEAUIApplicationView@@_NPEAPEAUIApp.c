/*
 * XREFs of ?CreateTitlebarConfiguration@FullScreenPositionerHelpers@@YAJPEAUIApplicationView@@_NPEAPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x1802655BC
 * Callers:
 *     ?GetChromeConfigurationForView@FullScreenPositioner@@UEAAJPEAUIApplicationView@@PEAHPEAPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x180264970 (-GetChromeConfigurationForView@FullScreenPositioner@@UEAAJPEAUIApplicationView@@PEAHPEAPEAUIAppl.c)
 *     ?PositionView@FullScreenPositioner@@AEAAXPEAUIApplicationView@@W4PositionViewShowOperation@1@@Z @ 0x180264C44 (-PositionView@FullScreenPositioner@@AEAAXPEAUIApplicationView@@W4PositionViewShowOperation@1@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIApplicationViewTitlebarConfiguration@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180026BE0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAp_ea_180026BE0.c)
 *     ?IsPPIEdition@@YA_NXZ @ 0x180028768 (-IsPPIEdition@@YA_NXZ.c)
 *     ?IsFullScreenCompatQuirkedApp@FullScreenPositionerHelpers@@YA_NPEAUIApplicationView@@@Z @ 0x180051A68 (-IsFullScreenCompatQuirkedApp@FullScreenPositionerHelpers@@YA_NPEAUIApplicationView@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?SetVisibleButtons@ApplicationViewTitlebarConfiguration@@UEAAJW4TITLE_BAR_BUTTONS@@0@Z @ 0x18015CCF0 (-SetVisibleButtons@ApplicationViewTitlebarConfiguration@@UEAAJW4TITLE_BAR_BUTTONS@@0@Z.c)
 *     ??$Make@VApplicationViewTitlebarConfiguration@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewTitlebarConfiguration@@@12@XZ @ 0x1801DEF94 (--$Make@VApplicationViewTitlebarConfiguration@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VApplica.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall FullScreenPositionerHelpers::CreateTitlebarConfiguration(
        IApplicationView *view,
        bool tabletMode,
        ApplicationViewTitlebarConfiguration **titlebarConfig)
{
  ApplicationViewTitlebarConfiguration *ptr; // rbx
  unsigned int v7; // edi
  TITLE_BAR_BUTTONS v8; // esi
  BOOL v9; // r14d
  HRESULT v10; // eax
  unsigned int v11; // edx
  char IsFullScreenCompatQuirkedApp; // al
  BOOL v13; // ecx
  void *retaddr; // [rsp+58h] [rbp+0h]
  Microsoft::WRL::ComPtr<ApplicationViewTitlebarConfiguration> titlebarConfiguration; // [rsp+70h] [rbp+18h] BYREF

  *titlebarConfig = 0LL;
  Microsoft::WRL::Details::Make<ApplicationViewTitlebarConfiguration,>(&titlebarConfiguration);
  ptr = titlebarConfiguration.ptr_;
  if ( !titlebarConfiguration.ptr_ )
  {
    v7 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x33u,
      "shell\\twinui\\fullscreen\\lib\\fullscreenpositionerhelpers.cpp",
      -2147024882);
    goto LABEL_22;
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
    v10 = ApplicationViewTitlebarConfiguration::SetVisibleButtons(
            ptr,
            TBB_EXITFULLSCREEN|TBB_ENTERFULLSCREEN|TBB_CLOSE|TBB_MAXRESTORE|TBB_MINIMIZE,
            TBB_EXITFULLSCREEN);
    v7 = v10;
    if ( v10 < 0 )
    {
      v11 = 71;
      goto LABEL_20;
    }
    ptr->m_systemMenuItemsValues = TBSMI_NONE;
  }
  else
  {
    v9 = !tabletMode;
    v10 = ApplicationViewTitlebarConfiguration::SetVisibleButtons(
            ptr,
            TBB_EXITFULLSCREEN|TBB_ENTERFULLSCREEN|TBB_CLOSE|TBB_MAXRESTORE|TBB_MINIMIZE,
            (TITLE_BAR_BUTTONS)(v9 + 36));
    v7 = v10;
    if ( v10 < 0 )
    {
      v11 = 64;
LABEL_20:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v11,
        "shell\\twinui\\fullscreen\\lib\\fullscreenpositionerhelpers.cpp",
        v10);
      goto LABEL_22;
    }
    ptr->m_systemMenuItemsValues = 32 * (v9 + 2);
  }
  IsFullScreenCompatQuirkedApp = FullScreenPositionerHelpers::IsFullScreenCompatQuirkedApp(view);
  v13 = tabletMode && !IsFullScreenCompatQuirkedApp;
  ptr->m_dragOptions = v13;
  ptr->m_dragOptionsSet = 1;
  if ( IsFullScreenCompatQuirkedApp )
  {
    if ( tabletMode || IsPPIEdition() )
      v8 = TBB_NONE;
    v10 = ApplicationViewTitlebarConfiguration::SetVisibleButtons(
            ptr,
            TBB_EXITFULLSCREEN|TBB_ENTERFULLSCREEN|TBB_MAXRESTORE|TBB_MINIMIZE,
            v8);
    v7 = v10;
    if ( v10 < 0 )
    {
      v11 = 89;
      goto LABEL_20;
    }
  }
  *titlebarConfig = ptr;
  ptr->AddRef(ptr);
  v7 = 0;
LABEL_22:
  if ( ptr )
  {
    titlebarConfiguration.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IApplicationViewTitlebarConfiguration,Microsoft::WRL::FtmBase>::Release(ptr);
  }
  return v7;
}
