/*
 * XREFs of ?SetSite@ViewControl@@UEAAJPEAUIUnknown@@@Z @ 0x1800DB5C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ConnectToView@ViewControl@@AEAAJH@Z @ 0x1800DB468 (-_ConnectToView@ViewControl@@AEAAJH@Z.c)
 *     ?_UpdateIcon@ViewControl@@AEAAJXZ @ 0x1800DB710 (-_UpdateIcon@ViewControl@@AEAAJXZ.c)
 */

__int64 __fastcall ViewControl::SetSite(ViewControl *this, struct IUnknown *a2)
{
  bool v4; // zf
  DirectUI::Element *v5; // rdi
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v9; // ax
  DirectUI::Element *v10; // rax

  if ( *((_QWORD *)this + 1) )
    ViewControl::_ConnectToView((ViewControl *)((char *)this - 200), 0);
  IUnknown_Set((IUnknown **)this + 1, a2);
  v4 = a2 == 0LL;
  v5 = (ViewControl *)((char *)this - 200);
  if ( v4 )
  {
    v6 = StrToID(L"ActionButton");
    Descendent = DirectUI::Element::FindDescendent(v5, v6);
    DirectUI::Element::RemoveListener(
      Descendent,
      (struct DirectUI::IElementListener *)(((unsigned __int64)this + 24) & -(__int64)(this != (ViewControl *)200)));
  }
  else
  {
    ViewControl::_ConnectToView((ViewControl *)((char *)this - 200), 1);
    ViewControl::_UpdateIcon((ViewControl *)((char *)this - 200));
    v9 = StrToID(L"ActionButton");
    v10 = DirectUI::Element::FindDescendent(v5, v9);
    DirectUI::Element::AddListener(
      v10,
      (struct DirectUI::IElementListener *)(((unsigned __int64)this + 24) & -(__int64)(this != (ViewControl *)200)));
  }
  return 0LL;
}
