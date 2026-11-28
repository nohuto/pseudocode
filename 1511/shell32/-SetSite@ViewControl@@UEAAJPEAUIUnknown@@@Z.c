/*
 * XREFs of ?SetSite@ViewControl@@UEAAJPEAUIUnknown@@@Z @ 0x18012F5F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ConnectToView@ViewControl@@AEAAJH@Z @ 0x18012F264 (-_ConnectToView@ViewControl@@AEAAJH@Z.c)
 *     ?_UpdateIcon@ViewControl@@AEAAJXZ @ 0x18012F4B8 (-_UpdateIcon@ViewControl@@AEAAJXZ.c)
 */

__int64 __fastcall ViewControl::SetSite(IUnknown **this, struct IUnknown *a2)
{
  struct DirectUI::IElementListener *v2; // rbx
  unsigned __int16 v5; // ax
  DirectUI::Element *v6; // rax
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rax

  v2 = 0LL;
  if ( this[1] )
    ViewControl::_ConnectToView(this - 25, 0);
  IUnknown_Set(this + 1, a2);
  if ( a2 )
  {
    ViewControl::_ConnectToView(this - 25, 1);
    ViewControl::_UpdateIcon(this - 25);
    if ( this != (IUnknown **)200 )
      v2 = (struct DirectUI::IElementListener *)(this + 3);
    v8 = StrToID(L"ActionButton");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)(this - 25), v8);
    DirectUI::Element::AddListener(Descendent, v2);
  }
  else
  {
    if ( this != (IUnknown **)200 )
      v2 = (struct DirectUI::IElementListener *)(this + 3);
    v5 = StrToID(L"ActionButton");
    v6 = DirectUI::Element::FindDescendent((DirectUI::Element *)(this - 25), v5);
    DirectUI::Element::RemoveListener(v6, v2);
  }
  return 0LL;
}
