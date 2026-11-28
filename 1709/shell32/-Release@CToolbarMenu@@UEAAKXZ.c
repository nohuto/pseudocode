/*
 * XREFs of ?Release@CToolbarMenu@@UEAAKXZ @ 0x180029BB0
 * Callers:
 *     ?OnWinEvent@CMenuToolbarBase@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z @ 0x1800288C0 (-OnWinEvent@CMenuToolbarBase@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z.c)
 *     ?Release@CMenuStaticToolbar@@WIA@EAAKXZ @ 0x18011F6D0 (-Release@CMenuStaticToolbar@@WIA@EAAKXZ.c)
 *     ?Release@CMenuStaticToolbar@@WII@EAAKXZ @ 0x18011F6E0 (-Release@CMenuStaticToolbar@@WII@EAAKXZ.c)
 *     ?Release@CToolbarMenu@@W7EAAKXZ @ 0x18011F710 (-Release@CToolbarMenu@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CToolbarMenu::Release(CMenuToolbarBase *this)
{
  return CMenuToolbarBase::Release(this);
}
