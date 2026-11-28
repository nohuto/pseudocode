/*
 * XREFs of ?Invoke@?$ShellPositionerCallback@V_lambda_15a58314189a8a32e7422e6e175f4aab_@@@ShellPositionerHelpers@@UEAAJPEAUIBasicPositioner@@@Z @ 0x1801302F0
 * Callers:
 *     ?PerformSyncCallback@ShellPositionerProxy@@UEAAJPEAUIShellPositionerCallback@@@Z @ 0x1800E74C0 (-PerformSyncCallback@ShellPositionerProxy@@UEAAJPEAUIShellPositionerCallback@@@Z.c)
 * Callees:
 *     ?GetChromeConfigurationForView@CDesktopPositioner@@UEAAJPEAUIApplicationView@@PEAHPEAPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x1800EC3D0 (-GetChromeConfigurationForView@CDesktopPositioner@@UEAAJPEAUIApplicationView@@PEAHPEAPEAUIApplic.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@IEAAKXZ @ 0x18012F634 (-InternalRelease@-$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ShellPositionerHelpers::ShellPositionerCallback<_lambda_15a58314189a8a32e7422e6e175f4aab_>::Invoke(
        __int64 a1,
        CDesktopPositioner *a2)
{
  __int64 *v3; // rbx
  struct IApplicationView *v5; // rdx
  __int64 (__fastcall *v6)(CDesktopPositioner *, struct IApplicationView *, int *, struct IApplicationViewTitlebarConfiguration **); // rax
  int ChromeConfigurationForView; // eax
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v11; // [rsp+40h] [rbp+8h] BYREF

  v3 = (__int64 *)(*(_QWORD *)(a1 + 40) + 32LL);
  Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::InternalRelease(v3);
  v5 = *(struct IApplicationView **)(a1 + 48);
  v6 = *(__int64 (__fastcall **)(CDesktopPositioner *, struct IApplicationView *, int *, struct IApplicationViewTitlebarConfiguration **))(*(_QWORD *)a2 + 40LL);
  if ( v6 == CDesktopPositioner::GetChromeConfigurationForView )
    ChromeConfigurationForView = CDesktopPositioner::GetChromeConfigurationForView(
                                   a2,
                                   v5,
                                   &v11,
                                   (struct IApplicationViewTitlebarConfiguration **)v3);
  else
    ChromeConfigurationForView = v6(a2, v5, &v11, (struct IApplicationViewTitlebarConfiguration **)v3);
  v8 = ChromeConfigurationForView;
  if ( ChromeConfigurationForView < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7B,
      (__int64)"shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
      (const char *)(unsigned int)ChromeConfigurationForView);
  }
  else
  {
    if ( v11 )
      *(_DWORD *)(*(_QWORD *)(a1 + 40) + 24LL) |= 1u;
    return 0;
  }
  return v8;
}
