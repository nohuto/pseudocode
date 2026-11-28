/*
 * XREFs of ?Release@CToolbarMenu@@UEAAKXZ @ 0x180056EC0
 * Callers:
 *     ?OnWinEvent@CMenuToolbarBase@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z @ 0x1800559F0 (-OnWinEvent@CMenuToolbarBase@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z.c)
 *     ?Release@CMenuStaticToolbar@@WIA@EAAKXZ @ 0x1801C2180 (-Release@CMenuStaticToolbar@@WIA@EAAKXZ.c)
 *     ?Release@CMenuStaticToolbar@@WII@EAAKXZ @ 0x1801C2190 (-Release@CMenuStaticToolbar@@WII@EAAKXZ.c)
 *     ?Release@CToolbarMenu@@W7EAAKXZ @ 0x1801C21D0 (-Release@CToolbarMenu@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CToolbarMenu::Release(CToolbarMenu *this)
{
  return CMenuToolbarBase::Release(this);
}
