/*
 * XREFs of ?SetTrackMenuPopup@CMenuBand@@QEAAXPEAUIUnknown@@@Z @ 0x18049A0EC
 * Callers:
 *     ?GetSubMenu@CMenuToolbarBase@@QEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x1804A4208 (-GetSubMenu@CMenuToolbarBase@@QEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x1800250B8 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CMenuBand::SetTrackMenuPopup(CMenuBand *this, struct IUnknown *a2)
{
  char *v2; // rdi

  v2 = (char *)this + 320;
  SafeRelease<IShellFolder3>((__int64 *)this + 40);
  if ( a2 )
    ((void (__fastcall *)(struct IUnknown *, GUID *, char *))a2->lpVtbl->QueryInterface)(
      a2,
      &GUID_d1e7afeb_6a2e_11d0_8c78_00c04fd918b4,
      v2);
}
