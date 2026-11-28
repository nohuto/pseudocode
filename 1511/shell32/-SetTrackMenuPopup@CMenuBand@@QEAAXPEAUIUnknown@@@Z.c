/*
 * XREFs of ?SetTrackMenuPopup@CMenuBand@@QEAAXPEAUIUnknown@@@Z @ 0x180545224
 * Callers:
 *     ?GetSubMenu@CMenuToolbarBase@@QEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x18054FE5C (-GetSubMenu@CMenuToolbarBase@@QEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z.c)
 *     ?PopupOpen@CMenuToolbarBase@@QEAAJH@Z @ 0x1805503A4 (-PopupOpen@CMenuToolbarBase@@QEAAJH@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18006AFD8 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CMenuBand::SetTrackMenuPopup(CMenuBand *this, struct IUnknown *a2)
{
  char *v2; // rsi

  v2 = (char *)this + 320;
  SafeRelease<IShellFolder3>((__int64 *)this + 40);
  if ( a2 )
    ((void (__fastcall *)(struct IUnknown *, GUID *, char *))a2->lpVtbl->QueryInterface)(
      a2,
      &GUID_d1e7afeb_6a2e_11d0_8c78_00c04fd918b4,
      v2);
}
