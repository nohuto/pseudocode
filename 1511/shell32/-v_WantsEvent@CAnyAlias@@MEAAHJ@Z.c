/*
 * XREFs of ?v_WantsEvent@CAnyAlias@@MEAAHJ@Z @ 0x18010B0C0
 * Callers:
 *     ?Notify@CCollapsingClient@@QEAAXPEAVCNotifyEvent@@H@Z @ 0x1800FCA20 (-Notify@CCollapsingClient@@QEAAXPEAVCNotifyEvent@@H@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAnyAlias::v_WantsEvent(CAnyAlias *this, int a2)
{
  return a2 & 0x23FFF;
}
