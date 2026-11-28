/*
 * XREFs of ?AddRef@CMenuStaticToolbar@@UEAAKXZ @ 0x180056EB0
 * Callers:
 *     ?OnWinEvent@CMenuToolbarBase@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z @ 0x1800559F0 (-OnWinEvent@CMenuToolbarBase@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z.c)
 *     ?AddRef@CMenuStaticToolbar@@WIA@EAAKXZ @ 0x1801C2130 (-AddRef@CMenuStaticToolbar@@WIA@EAAKXZ.c)
 *     ?AddRef@CMenuStaticToolbar@@WII@EAAKXZ @ 0x1801C2140 (-AddRef@CMenuStaticToolbar@@WII@EAAKXZ.c)
 *     ?AddRef@CMenuStaticToolbar@@W7EAAKXZ @ 0x1801C21B0 (-AddRef@CMenuStaticToolbar@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CMenuStaticToolbar::AddRef(CMenuToolbarBase *this)
{
  return CMenuToolbarBase::AddRef(this);
}
