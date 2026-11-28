/*
 * XREFs of ?CreateTitlebarConfiguration@TabletModePositioner@@CAJPEAPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x18041CD00
 * Callers:
 *     ?CreateAndInitApplicationViewOperation@TabletModePositioner@@CAJPEAPEAUIApplicationViewOperation@@@Z @ 0x18041CB3C (-CreateAndInitApplicationViewOperation@TabletModePositioner@@CAJPEAPEAUIApplicationViewOperation.c)
 *     ?GetChromeConfigurationForView@TabletModePositioner@@UEAAJPEAUIApplicationView@@PEAHPEAPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x18041D7E0 (-GetChromeConfigurationForView@TabletModePositioner@@UEAAJPEAUIApplicationView@@PEAHPEAPEAUIAppl.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIApplicationViewTitlebarConfiguration@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180026BE0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAp_ea_180026BE0.c)
 *     ?IsPPIEdition@@YA_NXZ @ 0x180028768 (-IsPPIEdition@@YA_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?SetVisibleButtons@ApplicationViewTitlebarConfiguration@@UEAAJW4TITLE_BAR_BUTTONS@@0@Z @ 0x18015CCF0 (-SetVisibleButtons@ApplicationViewTitlebarConfiguration@@UEAAJW4TITLE_BAR_BUTTONS@@0@Z.c)
 *     ??$Make@VApplicationViewTitlebarConfiguration@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewTitlebarConfiguration@@@12@XZ @ 0x1801DEF94 (--$Make@VApplicationViewTitlebarConfiguration@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VApplica.c)
 *     ?OverlayTitlebarsInTabletMode@TitlebarOverlayHelpers@@YA_NXZ @ 0x1804AE3D8 (-OverlayTitlebarsInTabletMode@TitlebarOverlayHelpers@@YA_NXZ.c)
 */

__int64 __fastcall TabletModePositioner::CreateTitlebarConfiguration(
        ApplicationViewTitlebarConfiguration **titlebarConfig)
{
  unsigned int v2; // edi
  ApplicationViewTitlebarConfiguration *ptr; // rbx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<ApplicationViewTitlebarConfiguration> titlebarConfiguration; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  *titlebarConfig = 0LL;
  Microsoft::WRL::Details::Make<ApplicationViewTitlebarConfiguration,>(&titlebarConfiguration);
  ptr = titlebarConfiguration.ptr_;
  if ( titlebarConfiguration.ptr_ )
  {
    if ( TitlebarOverlayHelpers::OverlayTitlebarsInTabletMode() )
    {
      ptr->m_visible = TRIBIT_FALSE;
      ptr->m_showOptionsMask = TBSO_OVERLAY;
      ptr->m_showOptionsValues = TBSO_OVERLAY;
    }
    else
    {
      ptr->m_visible = TRIBIT_TRUE;
      *(_QWORD *)&ptr->m_showOptionsMask = 1LL;
    }
    ptr->m_hideOptions = TBHO_DEFAULT;
    if ( IsPPIEdition() )
    {
      ApplicationViewTitlebarConfiguration::SetVisibleButtons(
        ptr,
        TBB_EXITFULLSCREEN|TBB_ENTERFULLSCREEN|TBB_CLOSE|TBB_MAXRESTORE|TBB_MINIMIZE,
        TBB_ENTERFULLSCREEN);
      ptr->m_systemMenuItemsValues = TBSMI_NONE;
    }
    else
    {
      ApplicationViewTitlebarConfiguration::SetVisibleButtons(
        ptr,
        TBB_EXITFULLSCREEN|TBB_ENTERFULLSCREEN|TBB_CLOSE|TBB_MAXRESTORE|TBB_MINIMIZE,
        TBB_ENTERFULLSCREEN|TBB_CLOSE);
      ptr->m_systemMenuItemsValues = TBSMI_CLOSE;
    }
    *(_QWORD *)&ptr->m_suppressedButtonsMask = 255LL;
    ptr->m_dragOptions = TBDO_DRAG;
    ptr->m_dragOptionsSet = 1;
    *titlebarConfig = ptr;
    ptr->AddRef(ptr);
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IApplicationViewTitlebarConfiguration,Microsoft::WRL::FtmBase>::Release(ptr);
  }
  else
  {
    v2 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xAA4u,
      "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      -2147024882);
  }
  return v2;
}
