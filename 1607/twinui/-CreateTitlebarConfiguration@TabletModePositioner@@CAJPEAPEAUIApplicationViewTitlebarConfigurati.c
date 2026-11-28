/*
 * XREFs of ?CreateTitlebarConfiguration@TabletModePositioner@@CAJPEAPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x18005EC0C
 * Callers:
 *     ?CreateAndInitApplicationViewOperation@TabletModePositioner@@CAJPEAPEAUIApplicationViewOperation@@@Z @ 0x18005EB24 (-CreateAndInitApplicationViewOperation@TabletModePositioner@@CAJPEAPEAUIApplicationViewOperation.c)
 *     ?GetChromeConfigurationForView@TabletModePositioner@@UEAAJPEAUIApplicationView@@PEAHPEAPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x1805260E0 (-GetChromeConfigurationForView@TabletModePositioner@@UEAAJPEAUIApplicationView@@PEAHPEAPEAUIAppl.c)
 * Callees:
 *     ?OverlayTitlebarsInTabletMode@TitlebarOverlayHelpers@@YA_NXZ @ 0x18005ED30 (-OverlayTitlebarsInTabletMode@TitlebarOverlayHelpers@@YA_NXZ.c)
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009EB70 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsPPIEdition@@YA_NXZ @ 0x180105B58 (-IsPPIEdition@@YA_NXZ.c)
 *     ??$Make@VApplicationViewTitlebarConfiguration@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewTitlebarConfiguration@@@12@XZ @ 0x18012F5DC (--$Make@VApplicationViewTitlebarConfiguration@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VApplicatio.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIApplicationViewTitlebarConfiguration@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18012F680 (-Release@-$RuntimeClass@U-$InterfaceList@UIApplicationViewTitlebarConfiguration@@U-$InterfaceLis.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModePositioner::CreateTitlebarConfiguration(struct IApplicationViewTitlebarConfiguration **a1)
{
  unsigned int v2; // edi
  TitlebarOverlayHelpers *v3; // rcx
  __int64 v4; // rbx
  bool v5; // al
  const GUID *v6; // rcx
  const GUID *v7; // r9
  const struct _GUID *v8; // rdx
  void (*v9)(void); // rax
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v13; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  *a1 = 0LL;
  Microsoft::WRL::Details::Make<ApplicationViewTitlebarConfiguration>(&v13);
  v4 = v13;
  if ( !v13 )
  {
    v2 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA60,
      (unsigned int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      (const char *)0x8007000ELL,
      v11);
    return v2;
  }
  if ( TitlebarOverlayHelpers::OverlayTitlebarsInTabletMode(v3) )
  {
    *(_DWORD *)(v4 + 40) = 2;
    *(_DWORD *)(v4 + 44) = 1;
    *(_DWORD *)(v4 + 48) = 1;
  }
  else
  {
    *(_DWORD *)(v4 + 40) = 1;
    *(_QWORD *)(v4 + 44) = 1LL;
  }
  v5 = IsPPIEdition();
  *(_DWORD *)(v4 + 52) = 55;
  if ( v5 )
  {
    *(_QWORD *)(v4 + 56) = 16LL;
  }
  else
  {
    *(_DWORD *)(v4 + 56) = 20;
    *(_DWORD *)(v4 + 60) = 64;
  }
  *(_DWORD *)(v4 + 64) = 1;
  *(_BYTE *)(v4 + 68) = 1;
  *a1 = 0LL;
  if ( InlineIsEqualGUID(&GUID_47dcddaf_0882_4312_b34f_a5ee46048bd6, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *a1 = (struct IApplicationViewTitlebarConfiguration *)v4;
    v9 = *(void (**)(void))(*(_QWORD *)v4 + 8LL);
  }
  else
  {
    if ( InlineIsEqualGUID(v6, v7) )
    {
      *a1 = (struct IApplicationViewTitlebarConfiguration *)v4;
    }
    else if ( (int)Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v4 + 8), v8, (void **)a1) < 0 )
    {
      goto LABEL_11;
    }
    v9 = *(void (**)(void))(*(_QWORD *)*a1 + 8LL);
  }
  v9();
LABEL_11:
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationViewTitlebarConfiguration,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v4);
  return v2;
}
