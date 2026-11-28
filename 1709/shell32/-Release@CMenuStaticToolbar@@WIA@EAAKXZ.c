/*
 * XREFs of ?Release@CMenuStaticToolbar@@WIA@EAAKXZ @ 0x18011F6D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMenuStaticToolbar::Release(__int64 a1)
{
  return CToolbarMenu::Release((CMenuToolbarBase *)(a1 - 128));
}
