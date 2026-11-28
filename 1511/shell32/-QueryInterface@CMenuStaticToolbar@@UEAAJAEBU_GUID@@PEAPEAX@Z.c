/*
 * XREFs of ?QueryInterface@CMenuStaticToolbar@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18055A090
 * Callers:
 *     ?_OnNotify@CMenuStaticToolbar@@MEAA_JPEAUtagNMHDR@@@Z @ 0x18011F3D0 (-_OnNotify@CMenuStaticToolbar@@MEAA_JPEAUtagNMHDR@@@Z.c)
 *     ?QueryInterface@CMenuStaticToolbar@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180185070 (-QueryInterface@CMenuStaticToolbar@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuStaticToolbar@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180185080 (-QueryInterface@CMenuStaticToolbar@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuStaticToolbar@@WII@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180185090 (-QueryInterface@CMenuStaticToolbar@@WII@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?QueryInterface@CMenuToolbarBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180550720 (-QueryInterface@CMenuToolbarBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

HRESULT __fastcall CMenuStaticToolbar::QueryInterface(CMenuStaticToolbar *this, struct _GUID *a2, void **a3)
{
  HRESULT result; // eax

  result = QISearch(this, &stru_1806A5E40, a2, a3);
  if ( result < 0 )
    return CMenuToolbarBase::QueryInterface((CMenuBand **)this, a2, a3);
  return result;
}
