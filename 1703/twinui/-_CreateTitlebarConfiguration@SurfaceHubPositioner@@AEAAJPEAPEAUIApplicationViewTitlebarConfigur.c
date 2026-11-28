/*
 * XREFs of ?_CreateTitlebarConfiguration@SurfaceHubPositioner@@AEAAJPEAPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x180417CDC
 * Callers:
 *     ?GetChromeConfigurationForView@SurfaceHubPositioner@@UEAAJPEAUIApplicationView@@PEAHPEAPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x180417890 (-GetChromeConfigurationForView@SurfaceHubPositioner@@UEAAJPEAUIApplicationView@@PEAHPEAPEAUIAppl.c)
 *     ?_SetDefaultLayout@SurfaceHubPositioner@@AEAAJPEAUIApplicationView@@_N@Z @ 0x18041876C (-_SetDefaultLayout@SurfaceHubPositioner@@AEAAJPEAUIApplicationView@@_N@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180057230 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIApplicationViewTitlebarConfiguration@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008B4B0 (-Release@-$RuntimeClass@U-$InterfaceList@UIApplicationViewTitlebarConfiguration@@U-$InterfaceLis.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?SetVisibleButtons@ApplicationViewTitlebarConfiguration@@UEAAJW4TITLE_BAR_BUTTONS@@0@Z @ 0x180184880 (-SetVisibleButtons@ApplicationViewTitlebarConfiguration@@UEAAJW4TITLE_BAR_BUTTONS@@0@Z.c)
 *     ??$Make@VApplicationViewTitlebarConfiguration@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewTitlebarConfiguration@@@12@XZ @ 0x1801FD66C (--$Make@VApplicationViewTitlebarConfiguration@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VApplicatio.c)
 */

__int64 __fastcall SurfaceHubPositioner::_CreateTitlebarConfiguration(
        SurfaceHubPositioner *this,
        Microsoft::WRL::FtmBase **titlebarConfig)
{
  ApplicationViewTitlebarConfiguration *ptr; // rbx
  int CanCastTo; // edi
  int v5; // eax
  HRESULT v6; // r9d
  unsigned int v7; // edx
  const _GUID *v8; // rcx
  const _GUID *v9; // r9
  const _GUID *v10; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<ApplicationViewTitlebarConfiguration> titlebarConfiguration; // [rsp+30h] [rbp+8h] BYREF

  titlebarConfiguration.ptr_ = (ApplicationViewTitlebarConfiguration *)this;
  *titlebarConfig = 0LL;
  Microsoft::WRL::Details::Make<ApplicationViewTitlebarConfiguration>(&titlebarConfiguration);
  ptr = titlebarConfiguration.ptr_;
  if ( !titlebarConfiguration.ptr_ )
  {
    CanCastTo = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x239u,
      "shell\\twinui\\shellpositioners\\lib\\surfacehubpositioner.cpp",
      -2147024882);
    goto LABEL_15;
  }
  titlebarConfiguration.ptr_->m_visible = TRIBIT_TRUE;
  v5 = ApplicationViewTitlebarConfiguration::SetVisibleButtons(
         ptr,
         TBB_EXITFULLSCREEN|TBB_ENTERFULLSCREEN|TBB_CLOSE|TBB_MAXRESTORE|TBB_MINIMIZE,
         TBB_NONE);
  CanCastTo = v5;
  if ( v5 < 0 )
  {
    v6 = v5;
    v7 = 573;
LABEL_13:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v7,
      "shell\\twinui\\shellpositioners\\lib\\surfacehubpositioner.cpp",
      v6);
    goto LABEL_15;
  }
  ptr->m_suppressedButtonsValues = TBSB_NONE;
  ptr->m_suppressedButtonsMask = TBSB_ALL;
  ptr->m_showOptionsValues = TBSO_NONE;
  ptr->m_showOptionsMask = TBSO_OVERLAY;
  ptr->m_systemMenuItemsValues = TBSMI_DEFAULT;
  ptr->m_dragOptions = TBDO_NONE;
  ptr->m_dragOptionsSet = 1;
  ptr->m_hideOptions = TBHO_DEFAULT;
  *titlebarConfig = 0LL;
  if ( InlineIsEqualGUID(&GUID_47dcddaf_0882_4312_b34f_a5ee46048bd6, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *titlebarConfig = (Microsoft::WRL::FtmBase *)ptr;
    ptr->AddRef(ptr);
    CanCastTo = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v8, v9) )
    {
      *titlebarConfig = (Microsoft::WRL::FtmBase *)ptr;
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::FtmBase::CanCastTo(
                    &ptr->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>,
                    v10,
                    titlebarConfig);
      if ( CanCastTo < 0 )
        goto LABEL_11;
    }
    (*titlebarConfig)->AddRef(*titlebarConfig);
  }
LABEL_11:
  if ( CanCastTo < 0 )
  {
    v6 = CanCastTo;
    v7 = 579;
    goto LABEL_13;
  }
  CanCastTo = 0;
LABEL_15:
  if ( ptr )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationViewTitlebarConfiguration,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(ptr);
  return (unsigned int)CanCastTo;
}
