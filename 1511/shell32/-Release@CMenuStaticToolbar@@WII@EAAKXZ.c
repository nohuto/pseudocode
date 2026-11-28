/*
 * XREFs of ?Release@CMenuStaticToolbar@@WII@EAAKXZ @ 0x1801850B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMenuStaticToolbar::Release(__int64 a1)
{
  return CToolbarMenu::Release((CMenuToolbarBase *)(a1 - 136));
}
