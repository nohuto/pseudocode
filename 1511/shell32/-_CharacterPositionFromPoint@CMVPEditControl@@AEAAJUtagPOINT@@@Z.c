/*
 * XREFs of ?_CharacterPositionFromPoint@CMVPEditControl@@AEAAJUtagPOINT@@@Z @ 0x18039A690
 * Callers:
 *     ?_OnEditMouseMove@CMVPEditControl@@AEAAX_J@Z @ 0x18039D5D0 (-_OnEditMouseMove@CMVPEditControl@@AEAAX_J@Z.c)
 *     ?_OnOuterTTNeedText@CMVPEditControl@@AEAA_JPEAUtagNMTTDISPINFOW@@@Z @ 0x18039E1C8 (-_OnOuterTTNeedText@CMVPEditControl@@AEAA_JPEAUtagNMTTDISPINFOW@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CMVPEditControl::_CharacterPositionFromPoint(CMVPEditControl *this, struct tagPOINT a2)
{
  HWND v2; // rcx
  __int64 result; // rax
  LPARAM lParam; // [rsp+20h] [rbp-18h] BYREF

  v2 = (HWND)*((_QWORD *)this + 44);
  lParam = (LPARAM)a2;
  result = (unsigned int)SendMessageW(v2, 0xD7u, 0LL, (LPARAM)&lParam) - 1;
  if ( (int)result < 0 )
    return 0LL;
  return result;
}
