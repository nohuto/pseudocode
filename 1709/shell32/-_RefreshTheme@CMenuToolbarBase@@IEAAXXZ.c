/*
 * XREFs of ?_RefreshTheme@CMenuToolbarBase@@IEAAXXZ @ 0x1800286C8
 * Callers:
 *     ?SetTheme@CMenuToolbarBase@@QEAAJPEBG@Z @ 0x180028538 (-SetTheme@CMenuToolbarBase@@QEAAJPEBG@Z.c)
 *     ?CreateToolbar@CMenuToolbarBase@@UEAAJPEAUHWND__@@@Z @ 0x180028AA0 (-CreateToolbar@CMenuToolbarBase@@UEAAJPEAUHWND__@@@Z.c)
 *     ?_OnNotify@CMenuToolbarBase@@MEAA_JPEAUtagNMHDR@@@Z @ 0x1804A5C70 (-_OnNotify@CMenuToolbarBase@@MEAA_JPEAUtagNMHDR@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CMenuToolbarBase::_RefreshTheme(CMenuToolbarBase *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 13);
  if ( v2 )
    CloseThemeData(v2);
  *((_QWORD *)this + 13) = OpenThemeData(*((HWND *)this + 2), L"MenuBand");
}
