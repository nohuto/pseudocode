/*
 * XREFs of ?_UnregisterToolbar@CSFToolbar@@IEAAXXZ @ 0x1804A0140
 * Callers:
 *     ?CloseDW@CISFBand@@UEAAJK@Z @ 0x180491950 (-CloseDW@CISFBand@@UEAAJK@Z.c)
 *     ?v_Close@CMenuSFToolbar@@UEAAXXZ @ 0x1804AC8C0 (-v_Close@CMenuSFToolbar@@UEAAXXZ.c)
 * Callees:
 *     RemoveWindowSubclass @ 0x180063464 (RemoveWindowSubclass.c)
 *     ?_UnregisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@I@Z @ 0x180088F7C (-_UnregisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@I@Z.c)
 */

void __fastcall CSFToolbar::_UnregisterToolbar(CSFToolbar *this, HWND a2, const struct _ITEMIDLIST_ABSOLUTE *a3)
{
  int v4; // ecx

  if ( *((_QWORD *)this + 30) )
  {
    v4 = *((_DWORD *)this + 92);
    if ( (v4 & 0x40000) != 0 && (v4 & 0x60) == 0x60 )
    {
      *((_DWORD *)this + 92) = v4 & 0xFFFFFFBF;
      CNotifySubclassWndProc::_UnregisterWindow((CSFToolbar *)((char *)this + 184), a2, a3);
    }
    RemoveWindowSubclass(*((HWND *)this + 30), (SUBCLASSPROC)CNotifySubclassWndProc::s_SubclassWndProc, 0x43484EuLL);
  }
}
