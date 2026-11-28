/*
 * XREFs of ?_OnOuterCommand@CMVPEditControl@@AEAA_JPEAUHWND__@@H0I@Z @ 0x18039DB0C
 * Callers:
 *     ?_OuterWindowProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18039E3C4 (-_OuterWindowProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_DetectUserChanges@CMVPEditControl@@AEAAJXZ @ 0x18039A9DC (-_DetectUserChanges@CMVPEditControl@@AEAAJXZ.c)
 *     ?_ExpandSelectedTokens@CMVPEditControl@@AEAAXXZ @ 0x18039B2F8 (-_ExpandSelectedTokens@CMVPEditControl@@AEAAXXZ.c)
 *     ?_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z @ 0x18039EF0C (-_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z.c)
 *     ?_UpdateCurrentText@CMVPEditControl@@AEAAJXZ @ 0x18039F540 (-_UpdateCurrentText@CMVPEditControl@@AEAAJXZ.c)
 *     ?_UpdateSnapshots@CMVPEditControl@@AEAAJXZ @ 0x18039F7C4 (-_UpdateSnapshots@CMVPEditControl@@AEAAJXZ.c)
 */

LRESULT __fastcall CMVPEditControl::_OnOuterCommand(HWND *this, HWND hWnd, UINT Msg, LPARAM lParam, unsigned int a5)
{
  __int64 v5; // rsi
  unsigned __int16 v7; // di
  char v10; // al
  struct _charrange v12; // [rsp+20h] [rbp-38h] BYREF

  v5 = 0LL;
  v7 = Msg;
  if ( !a5 )
  {
    if ( Msg == 177 )
    {
      v12.cpMax = -1;
      v12.cpMin = 0;
      CMVPEditControl::_SetSelEx((CMVPEditControl *)this, &v12);
    }
    else if ( Msg == 400 )
    {
      CMVPEditControl::_ExpandSelectedTokens((CMVPEditControl *)this);
    }
    else if ( Msg - 768 <= 4 )
    {
      SendMessageW(this[44], Msg, 0LL, 0LL);
    }
    return DefWindowProcW(hWnd, 0x111u, (unsigned __int16)a5 | (unsigned __int64)(v7 << 16), lParam);
  }
  if ( Msg != 256 || a5 != 1024 )
    return DefWindowProcW(hWnd, 0x111u, (unsigned __int16)a5 | (unsigned __int64)(v7 << 16), lParam);
  v10 = *((_BYTE *)this + 704);
  if ( (v10 & 2) == 0 )
  {
    if ( (v10 & 1) != 0 )
    {
      *((_BYTE *)this + 704) = v10 & 0xFE;
      CMVPEditControl::_UpdateCurrentText((CMVPEditControl *)this);
      CMVPEditControl::_UpdateSnapshots((CMVPEditControl *)this);
    }
    else
    {
      CMVPEditControl::_DetectUserChanges((CMVPEditControl *)this);
    }
  }
  return v5;
}
