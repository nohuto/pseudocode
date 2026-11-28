/*
 * XREFs of ?Release@CToolbarMenu@@UEAAKXZ @ 0x18002FFD0
 * Callers:
 *     ?OnWinEvent@CMenuToolbarBase@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z @ 0x18002ECE0 (-OnWinEvent@CMenuToolbarBase@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z.c)
 *     ?Release@CMenuStaticToolbar@@WIA@EAAKXZ @ 0x18011EF60 (-Release@CMenuStaticToolbar@@WIA@EAAKXZ.c)
 *     ?Release@CMenuStaticToolbar@@WII@EAAKXZ @ 0x18011EF70 (-Release@CMenuStaticToolbar@@WII@EAAKXZ.c)
 *     ?Release@CToolbarMenu@@W7EAAKXZ @ 0x18011EF90 (-Release@CToolbarMenu@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CToolbarMenu::Release(CMenuToolbarBase *this)
{
  return CMenuToolbarBase::Release(this);
}
