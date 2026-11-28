/*
 * XREFs of ??_ECControlPanelIconWorkItem@@MEAAPEAXI@Z @ 0x18040B830
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18007EC00 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Release@CControlPanelItem@@QEAAKXZ @ 0x180147740 (-Release@CControlPanelItem@@QEAAKXZ.c)
 */

CControlPanelIconWorkItem *__fastcall CControlPanelIconWorkItem::`vector deleting destructor'(
        CControlPanelIconWorkItem *this,
        char a2)
{
  bool v2; // zf
  struct DirectUI::IElementListener *v5; // rdx
  DirectUI::Element *v6; // rcx

  v2 = *((_BYTE *)this + 97) == 0;
  *(_QWORD *)this = &CControlPanelIconWorkItem::`vftable'{for `CFrameWorkItem'};
  v5 = (CControlPanelIconWorkItem *)((char *)this + 64);
  *((_QWORD *)this + 8) = &CControlPanelIconWorkItem::`vftable'{for `DirectUI::IElementListener'};
  if ( !v2 )
  {
    v6 = (DirectUI::Element *)*((_QWORD *)this + 9);
    if ( v6 )
      DirectUI::Element::RemoveListener(v6, v5);
  }
  CControlPanelItem::Release(*((CControlPanelItem **)this + 10), (unsigned int)v5);
  DestroyIcon(*((HICON *)this + 11));
  *((_QWORD *)this + 11) = 0LL;
  SafeRelease<IShellItemArray>((__int64 *)this + 13);
  *(_QWORD *)this = &CFrameWorkItem::`vftable';
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
