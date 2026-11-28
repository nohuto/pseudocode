/*
 * XREFs of ?PostToUIThread@ExperienceManagerUtils@@YAJPEAUIUnknown@@PEAX_J@Z @ 0x1800CC9F4
 * Callers:
 *     ?PostTargetedMessage@CSoftLandingExperienceManager@@CAJPEAXW4TargetedMessageKind@1@G@Z @ 0x1800CC9D0 (-PostTargetedMessage@CSoftLandingExperienceManager@@CAJPEAXW4TargetedMessageKind@1@G@Z.c)
 *     _lambda_ae2af1e44e8eaefa9fb44fc239eca7c3_::operator() @ 0x180266198 (_lambda_ae2af1e44e8eaefa9fb44fc239eca7c3_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PostToUIThread@ExperienceManagerUtils@@YAJPEAUIUnknown@@PEAXI_J@Z @ 0x18007FD84 (-PostToUIThread@ExperienceManagerUtils@@YAJPEAUIUnknown@@PEAXI_J@Z.c)
 */

__int64 __fastcall ExperienceManagerUtils::PostToUIThread(
        IImmersiveWindowMessageService *context,
        WPARAM lParam,
        LPARAM unkServiceProvider)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v3 = ExperienceManagerUtils::PostToUIThread(context, lParam, 0, unkServiceProvider);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xECu,
      "shell\\twinui\\experiencemanagers\\corelib\\experiencemanagerutils.cpp",
      v3);
  return v4;
}
