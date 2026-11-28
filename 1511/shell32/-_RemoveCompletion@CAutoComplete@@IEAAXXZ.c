/*
 * XREFs of ?_RemoveCompletion@CAutoComplete@@IEAAXXZ @ 0x1801393BC
 * Callers:
 *     ?_GetEditText@CAutoComplete@@IEAAXXZ @ 0x1801390A4 (-_GetEditText@CAutoComplete@@IEAAXXZ.c)
 *     ?Show@CAutoComplete@@UEAAJH@Z @ 0x180381650 (-Show@CAutoComplete@@UEAAJH@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CAutoComplete::_RemoveCompletion(HWND *this)
{
  if ( (*((_BYTE *)this + 1244) & 8) != 0 )
  {
    SendMessageW(this[140], 0xC2u, 0LL, (LPARAM)&pvParam);
    *((_DWORD *)this + 311) &= ~8u;
  }
}
