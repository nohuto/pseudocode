/*
 * XREFs of ?v_HasTooltip@CIconListControl@@EEAAHXZ @ 0x180338C30
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddToolTips@CIconListControl@@AEAAJXZ @ 0x180336154 (-_AddToolTips@CIconListControl@@AEAAJXZ.c)
 */

__int64 __fastcall CIconListControl::v_HasTooltip(HWND *this)
{
  if ( !this[41] )
    CIconListControl::_AddToolTips(this);
  return 0LL;
}
