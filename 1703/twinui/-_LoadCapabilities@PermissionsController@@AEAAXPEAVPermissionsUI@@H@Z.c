/*
 * XREFs of ?_LoadCapabilities@PermissionsController@@AEAAXPEAVPermissionsUI@@H@Z @ 0x1804ED9B8
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_9ef2a2fea65db87659c7d14b0cdc2c76___::DoInvoke @ 0x1804ED520 (CSafeElementProxy--InvokeHelper__lambda_9ef2a2fea65db87659c7d14b0cdc2c76___--DoInvoke.c)
 * Callees:
 *     ?AddCapability@PermissionsUI@@QEAAJPEBG@Z @ 0x1804EC3F0 (-AddCapability@PermissionsUI@@QEAAJPEBG@Z.c)
 *     ?SetCapabilitiesHeader@PermissionsUI@@QEAAJHH@Z @ 0x1804ECE80 (-SetCapabilitiesHeader@PermissionsUI@@QEAAJHH@Z.c)
 */

void __fastcall PermissionsController::_LoadCapabilities(
        PermissionsController *this,
        PermissionsUI *pUI,
        int fFullTrust)
{
  unsigned __int64 i; // rbx
  DirectUI::AutoDefer deferCycle; // [rsp+20h] [rbp-18h] BYREF

  deferCycle._dwCookie = 0;
  deferCycle._pElement = pUI;
  DirectUI::Element::StartDefer(pUI, &deferCycle._dwCookie);
  PermissionsUI::SetCapabilitiesHeader(pUI, this->_rgCapabilityList._celem != 0, fFullTrust);
  for ( i = 0LL; i < this->_rgCapabilityList._celem; ++i )
    PermissionsUI::AddCapability(pUI, this->_rgCapabilityList._parray[i]->spFriendlyName._pszStringData);
  if ( deferCycle._dwCookie )
    DirectUI::Element::EndDefer(deferCycle._pElement, deferCycle._dwCookie);
}
