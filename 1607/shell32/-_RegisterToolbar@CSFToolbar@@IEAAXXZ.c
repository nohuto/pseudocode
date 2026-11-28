/*
 * XREFs of ?_RegisterToolbar@CSFToolbar@@IEAAXXZ @ 0x18051A4A0
 * Callers:
 *     ?Exec@CISFBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x18024FE10 (-Exec@CISFBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?ShowDW@CISFBand@@UEAAJH@Z @ 0x18050D510 (-ShowDW@CISFBand@@UEAAJH@Z.c)
 *     ?CreateToolbar@CMenuSFToolbar@@UEAAJPEAUHWND__@@@Z @ 0x180522BD0 (-CreateToolbar@CMenuSFToolbar@@UEAAJPEAUHWND__@@@Z.c)
 *     ?v_Show@CMenuSFToolbar@@UEAAXHH@Z @ 0x180528680 (-v_Show@CMenuSFToolbar@@UEAAXHH@Z.c)
 * Callees:
 *     ?_RegisterChangeNotify@CSFToolbar@@IEAAXXZ @ 0x18051A454 (-_RegisterChangeNotify@CSFToolbar@@IEAAXXZ.c)
 */

void __fastcall CSFToolbar::_RegisterToolbar(CSFToolbar *this)
{
  if ( *((_QWORD *)this + 30) && (*((_DWORD *)this + 92) & 0x40000) != 0 )
    CSFToolbar::_RegisterChangeNotify(this);
  CDelegateDropTarget::Init((CSFToolbar *)((char *)this + 16));
}
