/*
 * XREFs of ShellPositionerHelpers::ShellPositionerCallback__lambda_5d42174c54b0947e2ae97df07c5be1df___::Invoke @ 0x180023780
 * Callers:
 *     ?PerformSyncCallback@ShellPositionerProxy@@UEAAJPEAUIShellPositionerCallback@@@Z @ 0x18006BD30 (-PerformSyncCallback@ShellPositionerProxy@@UEAAJPEAUIShellPositionerCallback@@@Z.c)
 * Callees:
 *     ?GetChromeConfigurationForView@CDesktopPositioner@@UEAAJPEAUIApplicationView@@PEAHPEAPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x180023AF0 (-GetChromeConfigurationForView@CDesktopPositioner@@UEAAJPEAUIApplicationView@@PEAHPEAPEAUIApplic.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ShellPositionerHelpers::ShellPositionerCallback__lambda_5d42174c54b0947e2ae97df07c5be1df___::Invoke(
        IBasicPositioner *positioner,
        CDesktopPositioner *a2)
{
  IBasicPositioner_vtbl *v2; // rbx
  HRESULT (__fastcall *ResizeView)(IBasicPositioner *, IApplicationView *, tagSIZE); // rcx
  IApplicationView *v6; // rdx
  IApplicationViewTitlebarConfiguration **p_ResizeView; // r9
  HRESULT (__fastcall *v8)(CDesktopPositioner *, IApplicationView *, int *, IApplicationViewTitlebarConfiguration **); // rax
  HRESULT ChromeConfigurationForView; // eax
  unsigned int v10; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]
  int hasChrome; // [rsp+40h] [rbp+8h] BYREF

  v2 = positioner[5].__vftable;
  ResizeView = v2->ResizeView;
  if ( ResizeView )
  {
    v2->ResizeView = 0LL;
    (*(void (__fastcall **)(HRESULT (__fastcall *)(IBasicPositioner *, IApplicationView *, tagSIZE)))(*(_QWORD *)ResizeView + 16LL))(ResizeView);
  }
  v6 = (IApplicationView *)positioner[6].__vftable;
  p_ResizeView = (IApplicationViewTitlebarConfiguration **)&v2->ResizeView;
  v8 = *(HRESULT (__fastcall **)(CDesktopPositioner *, IApplicationView *, int *, IApplicationViewTitlebarConfiguration **))a2->gap28;
  if ( v8 == CDesktopPositioner::GetChromeConfigurationForView )
    ChromeConfigurationForView = CDesktopPositioner::GetChromeConfigurationForView(a2, v6, &hasChrome, p_ResizeView);
  else
    ChromeConfigurationForView = v8(a2, v6, &hasChrome, p_ResizeView);
  v10 = ChromeConfigurationForView;
  if ( ChromeConfigurationForView < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x7Bu,
      "shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
      ChromeConfigurationForView);
  }
  else
  {
    if ( hasChrome )
      LODWORD(positioner[5].GetPosition) |= 1u;
    return 0;
  }
  return v10;
}
