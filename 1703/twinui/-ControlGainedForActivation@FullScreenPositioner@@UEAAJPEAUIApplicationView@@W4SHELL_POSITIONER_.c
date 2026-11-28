/*
 * XREFs of ?ControlGainedForActivation@FullScreenPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z @ 0x18027FA60
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z @ 0x180048D60 (-GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PE.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?ControlGainedHelper@FullScreenPositioner@@AEAAXPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@@Z @ 0x18027FB7C (-ControlGainedHelper@FullScreenPositioner@@AEAAXPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@@.c)
 */

__int64 __fastcall FullScreenPositioner::ControlGainedForActivation(
        FullScreenPositioner *this,
        IApplicationView *view,
        SHELL_POSITIONER_TYPE oldPositionerType,
        IUnknown *propertySetUnk)
{
  HRESULT DetailsForActivation; // edi
  SHELL_POSITIONER_TYPE v8; // r8d
  unsigned int v9; // edx
  HRESULT v11; // eax
  HRESULT v12; // eax
  unsigned int v13; // ebx
  PositionerPropertySetHelpers::ActivationPropertyFlags activationFlags[6]; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]

  DetailsForActivation = PositionerPropertySetHelpers::GetDetailsForActivation(
                           (IApplicationView *)this,
                           propertySetUnk,
                           activationFlags,
                           0LL);
  if ( DetailsForActivation < 0 )
  {
    v9 = 298;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v9,
      "shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
      DetailsForActivation);
    return (unsigned int)DetailsForActivation;
  }
  if ( (activationFlags[0] & 1) != 0 )
    return 0LL;
  if ( oldPositionerType != SPT_FULLSCREEN )
    FullScreenPositioner::ControlGainedHelper((FullScreenPositioner *)((char *)this - 72), view, v8);
  if ( (activationFlags[0] & 2) == 0 )
  {
    v11 = view->SwitchTo(view);
    if ( v11 >= 0 )
      return 0LL;
    wil::details::in1diag3::_Log_Hr(retaddr, 0x137u, "shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp", v11);
  }
  DetailsForActivation = view->SetShowInSwitchers(view, 1);
  if ( DetailsForActivation < 0 )
  {
    v9 = 314;
    goto LABEL_3;
  }
  v12 = view->Flash(view);
  v13 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x13Bu,
      "shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
      v12);
    return v13;
  }
  return 0LL;
}
