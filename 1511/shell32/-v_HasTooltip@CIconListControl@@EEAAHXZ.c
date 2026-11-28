/*
 * XREFs of ?v_HasTooltip@CIconListControl@@EEAAHXZ @ 0x18032D3B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddToolTips@CIconListControl@@AEAAJXZ @ 0x18032A0E4 (-_AddToolTips@CIconListControl@@AEAAJXZ.c)
 */

__int64 __fastcall CIconListControl::v_HasTooltip(HWND *this)
{
  if ( !this[41] )
    CIconListControl::_AddToolTips(this);
  return 0LL;
}
