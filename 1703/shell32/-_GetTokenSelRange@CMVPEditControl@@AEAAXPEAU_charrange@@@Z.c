/*
 * XREFs of ?_GetTokenSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z @ 0x1802CAA64
 * Callers:
 *     ?_GetCurrentSegmentRange@CMVPEditControl@@AEAAJPEAU_charrange@@H@Z @ 0x1802CA300 (-_GetCurrentSegmentRange@CMVPEditControl@@AEAAJPEAU_charrange@@H@Z.c)
 *     ?_OnDetectedChanges@CMVPEditControl@@AEAAXXZ @ 0x1802CB5C8 (-_OnDetectedChanges@CMVPEditControl@@AEAAXXZ.c)
 *     ?_OnEditDoubleClick@CMVPEditControl@@AEAAHHHI@Z @ 0x1802CB6C0 (-_OnEditDoubleClick@CMVPEditControl@@AEAAHHHI@Z.c)
 *     ?_OnOuterDragDropDone@CMVPEditControl@@AEAAXXZ @ 0x1802CC4A0 (-_OnOuterDragDropDone@CMVPEditControl@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?_GetCharacterSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z @ 0x1802C9E7C (-_GetCharacterSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z.c)
 *     ?_GetTokenAfter@CMVPEditControl@@AEAAJJ@Z @ 0x1802CAA00 (-_GetTokenAfter@CMVPEditControl@@AEAAJJ@Z.c)
 */

void __fastcall CMVPEditControl::_GetTokenSelRange(HWND *this, struct _charrange *a2)
{
  LONG TokenAfter; // eax
  LONG cpMax; // edx
  struct _charrange v6; // [rsp+20h] [rbp-18h] BYREF

  CMVPEditControl::_GetCharacterSelRange(this, &v6);
  TokenAfter = CMVPEditControl::_GetTokenAfter((CMVPEditControl *)this, v6.cpMin);
  cpMax = v6.cpMax;
  a2->cpMin = TokenAfter;
  a2->cpMax = CMVPEditControl::_GetTokenAfter((CMVPEditControl *)this, cpMax);
}
