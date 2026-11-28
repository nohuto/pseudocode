/*
 * XREFs of ?CreateTitlebarConfiguration@FullScreenPositionerHelpers@@YAJPEAUIApplicationView@@_NPEAPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x180382124
 * Callers:
 *     ?TabletModeChanged@FullScreenPositioner@@UEAAJW4_TABLETMODESTATE@@@Z @ 0x1800448B0 (-TabletModeChanged@FullScreenPositioner@@UEAAJW4_TABLETMODESTATE@@@Z.c)
 *     ?ControlGainedHelper@FullScreenPositioner@@AEAAXPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@@Z @ 0x1803812B4 (-ControlGainedHelper@FullScreenPositioner@@AEAAXPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@@.c)
 *     ?FullScreenViewGetsFocus@FullScreenPositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x180381528 (-FullScreenViewGetsFocus@FullScreenPositioner@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?GetChromeConfigurationForView@FullScreenPositioner@@UEAAJPEAUIApplicationView@@PEAHPEAPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x1803818D0 (-GetChromeConfigurationForView@FullScreenPositioner@@UEAAJPEAUIApplicationView@@PEAHPEAPEAUIAppl.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009EB70 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsPPIEdition@@YA_NXZ @ 0x180105B58 (-IsPPIEdition@@YA_NXZ.c)
 *     ??$Make@VApplicationViewTitlebarConfiguration@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewTitlebarConfiguration@@@12@XZ @ 0x18012F5DC (--$Make@VApplicationViewTitlebarConfiguration@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VApplicatio.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIApplicationViewTitlebarConfiguration@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18012F680 (-Release@-$RuntimeClass@U-$InterfaceList@UIApplicationViewTitlebarConfiguration@@U-$InterfaceLis.c)
 *     ?IsFullScreenCompatQuirkedApp@FullScreenPositionerHelpers@@YA_NPEAUIApplicationView@@@Z @ 0x1801824AC (-IsFullScreenCompatQuirkedApp@FullScreenPositionerHelpers@@YA_NPEAUIApplicationView@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall FullScreenPositionerHelpers::CreateTitlebarConfiguration(
        __int64 (__fastcall ***this)(__int64 a1, const GUID *a2, CWinRTApplicationView **a3),
        struct IApplicationView *a2,
        void **a3,
        struct IApplicationViewTitlebarConfiguration **a4)
{
  char v5; // bp
  ApplicationViewTitlebarConfiguration *v7; // rbx
  int CanCastTo; // edi
  __int64 v9; // rdx
  int v10; // edi
  bool v11; // al
  struct IApplicationView *v12; // rdx
  char IsFullScreenCompatQuirkedApp; // al
  BOOL v14; // ecx
  const GUID *v15; // rcx
  const GUID *v16; // r9
  const struct _GUID *v17; // rdx
  volatile int *v18; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  ApplicationViewTitlebarConfiguration *v21; // [rsp+60h] [rbp+18h] BYREF

  v5 = (char)a2;
  *a3 = 0LL;
  Microsoft::WRL::Details::Make<ApplicationViewTitlebarConfiguration>(&v21);
  v7 = v21;
  if ( !v21 )
  {
    CanCastTo = -2147024882;
    v9 = 51LL;
LABEL_23:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\twinui\\fullscreen\\lib\\fullscreenpositionerhelpers.cpp",
      (const char *)(unsigned int)CanCastTo);
    goto LABEL_25;
  }
  *((_DWORD *)v21 + 10) = 2;
  v10 = 1;
  *((_DWORD *)v7 + 11) = 1;
  *((_DWORD *)v7 + 12) = 1;
  v11 = IsPPIEdition();
  *((_DWORD *)v7 + 13) = 55;
  if ( v11 )
  {
    *((_DWORD *)v7 + 14) = 32;
    *((_DWORD *)v7 + 15) = 0;
  }
  else
  {
    *((_DWORD *)v7 + 14) = 37 - (v5 != 0);
    *((_DWORD *)v7 + 15) = v5 != 0 ? 64 : 96;
  }
  IsFullScreenCompatQuirkedApp = FullScreenPositionerHelpers::IsFullScreenCompatQuirkedApp(this, v12);
  v14 = v5 && !IsFullScreenCompatQuirkedApp;
  *((_DWORD *)v7 + 16) = v14;
  *((_BYTE *)v7 + 68) = 1;
  if ( IsFullScreenCompatQuirkedApp )
  {
    if ( v5 || IsPPIEdition() )
      v10 = 0;
    *((_DWORD *)v7 + 13) = 51;
    *((_DWORD *)v7 + 14) = v10;
  }
  *a3 = 0LL;
  if ( InlineIsEqualGUID(&GUID_47dcddaf_0882_4312_b34f_a5ee46048bd6, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *a3 = v7;
    (*(void (__fastcall **)(ApplicationViewTitlebarConfiguration *))(*(_QWORD *)v7 + 8LL))(v7);
    CanCastTo = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v15, v16) )
    {
      *a3 = v7;
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::FtmBase::CanCastTo((ApplicationViewTitlebarConfiguration *)((char *)v7 + 8), v17, a3);
      if ( CanCastTo < 0 )
        goto LABEL_21;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)*a3 + 8LL))(*a3);
  }
LABEL_21:
  if ( CanCastTo < 0 )
  {
    v9 = 90LL;
    goto LABEL_23;
  }
  CanCastTo = 0;
LABEL_25:
  if ( v7 )
  {
    v21 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationViewTitlebarConfiguration,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      (__int64)v7,
      v18);
  }
  return (unsigned int)CanCastTo;
}
