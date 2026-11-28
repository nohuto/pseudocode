/*
 * XREFs of ?ShellReadyCallback@CSoftLandingExperienceManager@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x1800CC9B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PostTargetedMessage@CSoftLandingExperienceManager@@CAJPEAXW4TargetedMessageKind@1@G@Z @ 0x1800CC9D0 (-PostTargetedMessage@CSoftLandingExperienceManager@@CAJPEAXW4TargetedMessageKind@1@G@Z.c)
 */

__int64 __fastcall CSoftLandingExperienceManager::ShellReadyCallback(
        _WNF_STATE_NAME __formal,
        unsigned int a2,
        _WNF_TYPE_ID *a3,
        void *pvCallbackContext)
{
  HRESULT v4; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v4 = CSoftLandingExperienceManager::PostTargetedMessage(pvCallbackContext, ShellReady, (unsigned __int16)a3);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x1D6u,
      "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      v4);
  return 0LL;
}
