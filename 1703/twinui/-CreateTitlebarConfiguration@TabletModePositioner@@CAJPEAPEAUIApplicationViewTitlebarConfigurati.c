/*
 * XREFs of ?CreateTitlebarConfiguration@TabletModePositioner@@CAJPEAPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x180457544
 * Callers:
 *     ?CreateAndInitApplicationViewOperation@TabletModePositioner@@CAJPEAPEAUIApplicationViewOperation@@@Z @ 0x180457384 (-CreateAndInitApplicationViewOperation@TabletModePositioner@@CAJPEAPEAUIApplicationViewOperation.c)
 *     ?GetChromeConfigurationForView@TabletModePositioner@@UEAAJPEAUIApplicationView@@PEAHPEAPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x180458040 (-GetChromeConfigurationForView@TabletModePositioner@@UEAAJPEAUIApplicationView@@PEAHPEAPEAUIAppl.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180057230 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIApplicationViewTitlebarConfiguration@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008B4B0 (-Release@-$RuntimeClass@U-$InterfaceList@UIApplicationViewTitlebarConfiguration@@U-$InterfaceLis.c)
 *     ?IsPPIEdition@@YA_NXZ @ 0x1800CCB50 (-IsPPIEdition@@YA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?SetVisibleButtons@ApplicationViewTitlebarConfiguration@@UEAAJW4TITLE_BAR_BUTTONS@@0@Z @ 0x180184880 (-SetVisibleButtons@ApplicationViewTitlebarConfiguration@@UEAAJW4TITLE_BAR_BUTTONS@@0@Z.c)
 *     ??$Make@VApplicationViewTitlebarConfiguration@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewTitlebarConfiguration@@@12@XZ @ 0x1801FD66C (--$Make@VApplicationViewTitlebarConfiguration@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VApplicatio.c)
 *     ?OverlayTitlebarsInTabletMode@TitlebarOverlayHelpers@@YA_NXZ @ 0x1804E9E5C (-OverlayTitlebarsInTabletMode@TitlebarOverlayHelpers@@YA_NXZ.c)
 */

__int64 __fastcall TabletModePositioner::CreateTitlebarConfiguration(Microsoft::WRL::FtmBase **titlebarConfig)
{
  unsigned int v2; // edi
  ApplicationViewTitlebarConfiguration *ptr; // rbx
  const _GUID *v4; // rcx
  const _GUID *v5; // r9
  const _GUID *v6; // rdx
  void (*AddRef)(void); // rax
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<ApplicationViewTitlebarConfiguration> titlebarConfiguration; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  *titlebarConfig = 0LL;
  Microsoft::WRL::Details::Make<ApplicationViewTitlebarConfiguration>(&titlebarConfiguration);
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
    *titlebarConfig = 0LL;
    if ( InlineIsEqualGUID(&GUID_47dcddaf_0882_4312_b34f_a5ee46048bd6, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *titlebarConfig = (Microsoft::WRL::FtmBase *)ptr;
      AddRef = (void (*)(void))ptr->AddRef;
    }
    else
    {
      if ( InlineIsEqualGUID(v4, v5) )
      {
        *titlebarConfig = (Microsoft::WRL::FtmBase *)ptr;
      }
      else if ( (int)Microsoft::WRL::FtmBase::CanCastTo(
                       &ptr->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>,
                       v6,
                       titlebarConfig) < 0 )
      {
LABEL_16:
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationViewTitlebarConfiguration,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(ptr);
        return v2;
      }
      AddRef = (void (*)(void))(*titlebarConfig)->AddRef;
    }
    AddRef();
    goto LABEL_16;
  }
  v2 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0xAC7u,
    "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
    -2147024882);
  return v2;
}
