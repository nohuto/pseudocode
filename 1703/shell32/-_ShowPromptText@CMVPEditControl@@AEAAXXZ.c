/*
 * XREFs of ?_ShowPromptText@CMVPEditControl@@AEAAXXZ @ 0x1802CD494
 * Callers:
 *     ?_UpdatePromptString@CMVPEditControl@@AEAAXXZ @ 0x1802CDAF4 (-_UpdatePromptString@CMVPEditControl@@AEAAXXZ.c)
 * Callees:
 *     ?_PlaceCursorInPromptText@CMVPEditControl@@AEAAXXZ @ 0x1802CCA80 (-_PlaceCursorInPromptText@CMVPEditControl@@AEAAXXZ.c)
 *     ?_ProtectAndSelectPromptText@CMVPEditControl@@AEAAXXZ @ 0x1802CCAD0 (-_ProtectAndSelectPromptText@CMVPEditControl@@AEAAXXZ.c)
 *     ?_ReplaceSel@CMVPEditControl@@AEAAXPEBGH@Z @ 0x1802CCDCC (-_ReplaceSel@CMVPEditControl@@AEAAXPEBGH@Z.c)
 */

void __fastcall CMVPEditControl::_ShowPromptText(CMVPEditControl *this)
{
  unsigned __int8 v2; // bp
  HWND v3; // rdi
  unsigned int v4; // ebx

  if ( *((_QWORD *)this + 80) )
  {
    v2 = *((_BYTE *)this + 704);
    if ( v2 < 0x80u )
    {
      v3 = (HWND)*((_QWORD *)this + 44);
      *((_BYTE *)this + 704) = v2 | 2;
      v4 = SendMessageW(v3, 0xB8u, 0LL, 0LL);
      CMVPEditControl::_ReplaceSel((HWND *)this, *((const unsigned __int16 **)this + 80), 0);
      *((_BYTE *)this + 704) |= 0x80u;
      CMVPEditControl::_ProtectAndSelectPromptText(this);
      CMVPEditControl::_PlaceCursorInPromptText(this);
      *((_BYTE *)this + 704) ^= (*((_BYTE *)this + 704) ^ v2) & 2;
      SendMessageW(v3, 0xB9u, v4, 0LL);
    }
  }
}
