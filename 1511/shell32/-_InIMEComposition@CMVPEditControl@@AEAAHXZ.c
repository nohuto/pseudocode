/*
 * XREFs of ?_InIMEComposition@CMVPEditControl@@AEAAHXZ @ 0x18039C740
 * Callers:
 *     ?_OnDetectedChanges@CMVPEditControl@@AEAAXXZ @ 0x18039CF24 (-_OnDetectedChanges@CMVPEditControl@@AEAAXXZ.c)
 *     ?_OnEditKeyDown@CMVPEditControl@@AEAA_JI_J@Z @ 0x18039D258 (-_OnEditKeyDown@CMVPEditControl@@AEAA_JI_J@Z.c)
 *     ?_OnOuterDelayedScrollBar@CMVPEditControl@@AEAAXPEAUHWND__@@JJ@Z @ 0x18039DE30 (-_OnOuterDelayedScrollBar@CMVPEditControl@@AEAAXPEAUHWND__@@JJ@Z.c)
 *     ?_UpdateOnSelChange@CMVPEditControl@@AEAAXXZ @ 0x18039F5D8 (-_UpdateOnSelChange@CMVPEditControl@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CMVPEditControl::_InIMEComposition(HWND *this)
{
  return SendMessageW(this[44], 0x47Au, 0LL, 0LL) != 0;
}
