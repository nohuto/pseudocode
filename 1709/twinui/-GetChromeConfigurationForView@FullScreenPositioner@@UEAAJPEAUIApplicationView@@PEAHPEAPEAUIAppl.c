/*
 * XREFs of ?GetChromeConfigurationForView@FullScreenPositioner@@UEAAJPEAUIApplicationView@@PEAHPEAPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x180264970
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateTitlebarConfiguration@FullScreenPositionerHelpers@@YAJPEAUIApplicationView@@_NPEAPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x1802655BC (-CreateTitlebarConfiguration@FullScreenPositionerHelpers@@YAJPEAUIApplicationView@@_NPEAPEAUIApp.c)
 */

__int64 __fastcall FullScreenPositioner::GetChromeConfigurationForView(
        FullScreenPositioner *this,
        IApplicationView *view,
        int *hasChrome,
        IApplicationViewTitlebarConfiguration **titlebarConfig)
{
  HRESULT TitlebarConfiguration; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  *titlebarConfig = 0LL;
  *hasChrome = 0;
  TitlebarConfiguration = FullScreenPositionerHelpers::CreateTitlebarConfiguration(
                            view,
                            (bool)this->m_rotationManager.ptr_,
                            titlebarConfig);
  v5 = TitlebarConfiguration;
  if ( TitlebarConfiguration >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x27Bu,
    "shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
    TitlebarConfiguration);
  return v5;
}
