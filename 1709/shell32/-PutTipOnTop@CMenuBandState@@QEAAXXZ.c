/*
 * XREFs of ?PutTipOnTop@CMenuBandState@@QEAAXXZ @ 0x1800242FC
 * Callers:
 *     ?Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x180026C40 (-Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?v_Show@CMenuToolbarBase@@UEAAXHH@Z @ 0x180028660 (-v_Show@CMenuToolbarBase@@UEAAXHH@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CMenuBandState::PutTipOnTop(CMenuBandState *this)
{
  HWND v1; // rcx

  if ( (*((_BYTE *)this + 72) & 8) != 0 )
    v1 = (HWND)*((_QWORD *)this + 6);
  else
    v1 = (HWND)*((_QWORD *)this + 5);
  if ( v1 )
    SetWindowPos(v1, HWND_MESSAGE|0x2LL, 0, 0, 0, 0, 0x213u);
}
