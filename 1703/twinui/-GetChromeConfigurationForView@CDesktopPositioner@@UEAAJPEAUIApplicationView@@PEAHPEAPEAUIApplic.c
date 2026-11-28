/*
 * XREFs of ?GetChromeConfigurationForView@CDesktopPositioner@@UEAAJPEAUIApplicationView@@PEAHPEAPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x180023AF0
 * Callers:
 *     ShellPositionerHelpers::ShellPositionerCallback__lambda_5d42174c54b0947e2ae97df07c5be1df___::Invoke @ 0x180023780 (ShellPositionerHelpers--ShellPositionerCallback__lambda_5d42174c54b0947e2ae97df07c5be1df___--Inv.c)
 *     ?GetChromeConfigurationForView@CDesktopPositioner@@W7EAAJPEAUIApplicationView@@PEAHPEAPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x180137570 (-GetChromeConfigurationForView@CDesktopPositioner@@W7EAAJPEAUIApplicationView@@PEAHPEAPEAUIAppli.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_CreateTitlebarConfiguration@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x18006EA10 (-_CreateTitlebarConfiguration@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIApplication.c)
 */

__int64 __fastcall CDesktopPositioner::GetChromeConfigurationForView(
        CDesktopPositioner *this,
        IApplicationView *view,
        int *hasChrome,
        IApplicationViewTitlebarConfiguration **titlebarConfig)
{
  HRESULT TitlebarConfiguration; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  *titlebarConfig = 0LL;
  *hasChrome = 1;
  TitlebarConfiguration = CDesktopPositioner::_CreateTitlebarConfiguration(this, view, titlebarConfig);
  v5 = TitlebarConfiguration;
  if ( TitlebarConfiguration >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0xAAu,
    "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
    TitlebarConfiguration);
  return v5;
}
