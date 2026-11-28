/*
 * XREFs of ?_CorrectPosLanguageOption@CMVPEditControl@@AEAAXXZ @ 0x18035DCF0
 * Callers:
 *     ?_OnDetectedChanges@CMVPEditControl@@AEAAXXZ @ 0x180360510 (-_OnDetectedChanges@CMVPEditControl@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?_GetCharacterSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z @ 0x18035ECC4 (-_GetCharacterSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z.c)
 *     ?_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z @ 0x1803623B4 (-_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z.c)
 */

void __fastcall CMVPEditControl::_CorrectPosLanguageOption(CMVPEditControl *this)
{
  struct _charrange v2; // [rsp+20h] [rbp-28h] BYREF
  struct _charrange v3; // [rsp+28h] [rbp-20h] BYREF

  CMVPEditControl::_GetCharacterSelRange(this, &v3);
  if ( v3.cpMin == v3.cpMax && v3.cpMin > 0 )
  {
    v2.cpMin = v3.cpMin - 1;
    v2.cpMax = v3.cpMin - 1;
    CMVPEditControl::_SetSelEx(this, &v2);
    v2.cpMin = v3.cpMin;
    v2.cpMax = v3.cpMin;
    CMVPEditControl::_SetSelEx(this, &v2);
  }
}
