/*
 * XREFs of ?Add@CAppListTileElement@@UEAAJPEAPEAVElement@DirectUI@@I@Z @ 0x1802E8C00
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall CAppListTileElement::Add(
        CAppListTileElement *this,
        DirectUI::Element **rgElements,
        unsigned int cElements)
{
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // rbx

  if ( !this->_fInitialized )
    return DirectUI::Element::Add(this, rgElements, cElements);
  v6 = StrToID(L"Custom");
  Descendent = DirectUI::Element::FindDescendent(this, v6);
  DirectUI::Element::SetLayoutPos(Descendent, 2);
  return Descendent->Add(Descendent, rgElements, cElements);
}
