/*
 * XREFs of ?IsDefaultBrowserTile@CImmersiveOpenWithUI@@CA_NPEAVElement@DirectUI@@@Z @ 0x1802954C8
 * Callers:
 *     _lambda_1eb5d6e1dcb7c520546043ca28a042cd_::operator() @ 0x1801273D0 (_lambda_1eb5d6e1dcb7c520546043ca28a042cd_--operator().c)
 *     ?_MakeDefault@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18029ACDC (-_MakeDefault@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CImmersiveOpenWithUI::IsDefaultBrowserTile(DirectUI::Element *element)
{
  unsigned __int16 v2; // ax
  char v3; // bl

  v2 = StrToID(L"DefaultBrowserTile");
  v3 = 0;
  if ( element && v2 )
    return DirectUI::Element::GetID(element) == v2;
  return v3;
}
