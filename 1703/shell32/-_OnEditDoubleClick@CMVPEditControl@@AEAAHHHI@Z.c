/*
 * XREFs of ?_OnEditDoubleClick@CMVPEditControl@@AEAAHHHI@Z @ 0x1802CB6C0
 * Callers:
 *     ?_OnEditMouseButton@CMVPEditControl@@AEAAHI_KHH@Z @ 0x1802CBB10 (-_OnEditMouseButton@CMVPEditControl@@AEAAHI_KHH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?_ExpandSelectedTokens@CMVPEditControl@@AEAAXXZ @ 0x1802C9A80 (-_ExpandSelectedTokens@CMVPEditControl@@AEAAXXZ.c)
 *     ?_GetTokenSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z @ 0x1802CAA64 (-_GetTokenSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z.c)
 *     ?_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z @ 0x1802CD3D4 (-_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z.c)
 */

__int64 __fastcall CMVPEditControl::_OnEditDoubleClick(HWND *this, LONG a2, LONG a3)
{
  unsigned int v6; // ebx
  HWND v7; // rcx
  LPARAM lParam; // [rsp+20h] [rbp-38h] BYREF
  struct _charrange v10; // [rsp+28h] [rbp-30h] BYREF

  v6 = 0;
  CMVPEditControl::_GetTokenSelRange(this, (struct _charrange *)&lParam);
  if ( (_DWORD)lParam != HIDWORD(lParam) )
  {
    CMVPEditControl::_ExpandSelectedTokens((CMVPEditControl *)this);
    v7 = this[44];
    LODWORD(lParam) = a2;
    HIDWORD(lParam) = a3;
    v10.cpMin = SendMessageW(v7, 0xD7u, 0LL, (LPARAM)&lParam);
    v10.cpMax = v10.cpMin;
    CMVPEditControl::_SetSelEx((CMVPEditControl *)this, &v10);
    return 1;
  }
  return v6;
}
