/*
 * XREFs of ?QueryInterface@CMenuStaticToolbar@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804AD8B0
 * Callers:
 *     ?_OnNotify@CMenuStaticToolbar@@MEAA_JPEAUtagNMHDR@@@Z @ 0x1800291C0 (-_OnNotify@CMenuStaticToolbar@@MEAA_JPEAUtagNMHDR@@@Z.c)
 *     ?QueryInterface@CMenuStaticToolbar@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011F6A0 (-QueryInterface@CMenuStaticToolbar@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuStaticToolbar@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011F6B0 (-QueryInterface@CMenuStaticToolbar@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuStaticToolbar@@WII@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011F6C0 (-QueryInterface@CMenuStaticToolbar@@WII@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?QueryInterface@CMenuToolbarBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18018D7F0 (-QueryInterface@CMenuToolbarBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

HRESULT __fastcall CMenuStaticToolbar::QueryInterface(CMenuStaticToolbar *this, struct _GUID *a2, void **a3)
{
  HRESULT result; // eax

  result = QISearch(this, &stru_18052ECE0, a2, a3);
  if ( result < 0 )
    return CMenuToolbarBase::QueryInterface((CMenuBand **)this, a2, a3);
  return result;
}
