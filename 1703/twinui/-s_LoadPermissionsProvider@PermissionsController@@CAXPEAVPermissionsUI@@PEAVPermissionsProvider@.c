/*
 * XREFs of ?s_LoadPermissionsProvider@PermissionsController@@CAXPEAVPermissionsUI@@PEAVPermissionsProvider@@@Z @ 0x1804EDAFC
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_af7342adeedcdb9d4f4b628eefbf37d4___::DoInvoke @ 0x1804ED590 (CSafeElementProxy--InvokeHelper__lambda_af7342adeedcdb9d4f4b628eefbf37d4___--DoInvoke.c)
 * Callees:
 *     ?AddPermissionsProvider@PermissionsUI@@QEAAJPEAVPermissionsProvider@@@Z @ 0x1804EC5D0 (-AddPermissionsProvider@PermissionsUI@@QEAAJPEAVPermissionsProvider@@@Z.c)
 */

void __fastcall PermissionsController::s_LoadPermissionsProvider(PermissionsUI *pUI, PermissionsProvider *pProvider)
{
  DirectUI::AutoDefer deferCycle; // [rsp+20h] [rbp-18h] BYREF

  deferCycle._dwCookie = 0;
  deferCycle._pElement = pUI;
  DirectUI::Element::StartDefer(pUI, &deferCycle._dwCookie);
  PermissionsUI::AddPermissionsProvider(pUI, pProvider);
  if ( deferCycle._dwCookie )
    DirectUI::Element::EndDefer(deferCycle._pElement, deferCycle._dwCookie);
}
