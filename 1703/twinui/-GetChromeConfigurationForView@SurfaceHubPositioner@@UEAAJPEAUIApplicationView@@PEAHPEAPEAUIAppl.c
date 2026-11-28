/*
 * XREFs of ?GetChromeConfigurationForView@SurfaceHubPositioner@@UEAAJPEAUIApplicationView@@PEAHPEAPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x180417890
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_CreateTitlebarConfiguration@SurfaceHubPositioner@@AEAAJPEAPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x180417CDC (-_CreateTitlebarConfiguration@SurfaceHubPositioner@@AEAAJPEAPEAUIApplicationViewTitlebarConfigur.c)
 */

__int64 __fastcall SurfaceHubPositioner::GetChromeConfigurationForView(
        SurfaceHubPositioner *this,
        IApplicationView *__formal,
        int *hasChrome,
        IApplicationViewTitlebarConfiguration **titlebarConfig)
{
  unsigned int v4; // ebx
  HRESULT TitlebarConfiguration; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( !this->m_monitorChangesCookie.m_unregisterFunction._Space._Buffer[40] )
  {
    v4 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xC0u,
      "shell\\twinui\\shellpositioners\\lib\\surfacehubpositioner.cpp",
      -2147418113);
    return v4;
  }
  *titlebarConfig = 0LL;
  *hasChrome = 1;
  TitlebarConfiguration = SurfaceHubPositioner::_CreateTitlebarConfiguration(this, titlebarConfig);
  v4 = TitlebarConfiguration;
  if ( TitlebarConfiguration < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xC4u,
      "shell\\twinui\\shellpositioners\\lib\\surfacehubpositioner.cpp",
      TitlebarConfiguration);
    return v4;
  }
  return 0LL;
}
