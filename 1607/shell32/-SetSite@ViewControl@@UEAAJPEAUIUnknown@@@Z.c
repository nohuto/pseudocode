/*
 * XREFs of ?SetSite@ViewControl@@UEAAJPEAUIUnknown@@@Z @ 0x180122CB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ConnectToView@ViewControl@@AEAAJH@Z @ 0x180122D8C (-_ConnectToView@ViewControl@@AEAAJH@Z.c)
 *     ?_UpdateIcon@ViewControl@@AEAAJXZ @ 0x180122FBC (-_UpdateIcon@ViewControl@@AEAAJXZ.c)
 */

__int64 __fastcall ViewControl::SetSite(ViewControl *this, struct IUnknown *a2)
{
  struct DirectUI::IElementListener *v2; // rbx
  unsigned __int16 v5; // ax
  DirectUI::Element *v6; // rax
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rax

  v2 = 0LL;
  if ( *((_QWORD *)this + 1) )
    ViewControl::_ConnectToView((ViewControl *)((char *)this - 200), 0);
  IUnknown_Set((IUnknown **)this + 1, a2);
  if ( a2 )
  {
    ViewControl::_ConnectToView((ViewControl *)((char *)this - 200), 1);
    ViewControl::_UpdateIcon((ViewControl *)((char *)this - 200));
    if ( this != (ViewControl *)200 )
      v2 = (ViewControl *)((char *)this + 24);
    v8 = StrToID(L"ActionButton");
    Descendent = DirectUI::Element::FindDescendent((ViewControl *)((char *)this - 200), v8);
    DirectUI::Element::AddListener(Descendent, v2);
  }
  else
  {
    if ( this != (ViewControl *)200 )
      v2 = (ViewControl *)((char *)this + 24);
    v5 = StrToID(L"ActionButton");
    v6 = DirectUI::Element::FindDescendent((ViewControl *)((char *)this - 200), v5);
    DirectUI::Element::RemoveListener(v6, v2);
  }
  return 0LL;
}
