/*
 * XREFs of ?_PlaceCursorInPromptText@CMVPEditControl@@AEAAXXZ @ 0x18039E540
 * Callers:
 *     ?_OnEditMouseButton@CMVPEditControl@@AEAAHI_KHH@Z @ 0x18039D4E4 (-_OnEditMouseButton@CMVPEditControl@@AEAAHI_KHH@Z.c)
 *     ?_ShowPromptText@CMVPEditControl@@AEAAXXZ @ 0x18039EFD0 (-_ShowPromptText@CMVPEditControl@@AEAAXXZ.c)
 *     ?_UpdatePromptString@CMVPEditControl@@AEAAXXZ @ 0x18039F6CC (-_UpdatePromptString@CMVPEditControl@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetPromptCharRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z @ 0x18039C1BC (-_GetPromptCharRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z.c)
 *     ?_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z @ 0x18039EF0C (-_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z.c)
 */

void __fastcall CMVPEditControl::_PlaceCursorInPromptText(CMVPEditControl *this)
{
  struct _charrange v2; // [rsp+20h] [rbp-18h] BYREF

  CMVPEditControl::_GetPromptCharRange(this, &v2);
  v2.cpMax = v2.cpMin;
  CMVPEditControl::_SetSelEx(this, &v2);
}
