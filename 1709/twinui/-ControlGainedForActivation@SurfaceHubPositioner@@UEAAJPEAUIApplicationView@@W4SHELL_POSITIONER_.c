/*
 * XREFs of ?ControlGainedForActivation@SurfaceHubPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z @ 0x1803E1FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z @ 0x18007BB70 (-GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEA_ea_18007BB70.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_SetDefaultLayout@SurfaceHubPositioner@@AEAAJPEAUIApplicationView@@_N@Z @ 0x1803E3090 (-_SetDefaultLayout@SurfaceHubPositioner@@AEAAJPEAUIApplicationView@@_N@Z.c)
 */

__int64 __fastcall SurfaceHubPositioner::ControlGainedForActivation(
        SurfaceHubPositioner *this,
        IApplicationView *view,
        SHELL_POSITIONER_TYPE __formal,
        IUnknown *propertySetUnk)
{
  HRESULT DetailsForActivation; // ebx
  unsigned int v8; // edx
  HRESULT v9; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  PositionerPropertySetHelpers::ActivationPropertyFlags activationFlags; // [rsp+30h] [rbp+8h] BYREF

  if ( !this->m_monitorChangesCookie.m_unregisterFunction._Space._Alias[8] )
  {
    DetailsForActivation = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x104u,
      "shell\\twinui\\shellpositioners\\lib\\surfacehubpositioner.cpp",
      -2147418113);
    return (unsigned int)DetailsForActivation;
  }
  DetailsForActivation = PositionerPropertySetHelpers::GetDetailsForActivation(
                           (IApplicationView *)this,
                           propertySetUnk,
                           &activationFlags,
                           0LL);
  if ( DetailsForActivation < 0 )
  {
    v8 = 263;
LABEL_6:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v8,
      "shell\\twinui\\shellpositioners\\lib\\surfacehubpositioner.cpp",
      DetailsForActivation);
    return (unsigned int)DetailsForActivation;
  }
  if ( (activationFlags & 1) == 0 && (activationFlags & 2) == 0 )
  {
    DetailsForActivation = SurfaceHubPositioner::_SetDefaultLayout(
                             (SurfaceHubPositioner *)((char *)this - 112),
                             view,
                             0);
    if ( DetailsForActivation < 0 )
    {
      v8 = 273;
      goto LABEL_6;
    }
    v9 = view->SwitchTo(view);
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x114u,
        "shell\\twinui\\shellpositioners\\lib\\surfacehubpositioner.cpp",
        v9);
  }
  return 0LL;
}
