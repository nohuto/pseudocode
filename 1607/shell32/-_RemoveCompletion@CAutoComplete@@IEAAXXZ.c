/*
 * XREFs of ?_RemoveCompletion@CAutoComplete@@IEAAXXZ @ 0x1801499DC
 * Callers:
 *     ?_GetEditText@CAutoComplete@@IEAAXXZ @ 0x1801496B8 (-_GetEditText@CAutoComplete@@IEAAXXZ.c)
 *     ?Show@CAutoComplete@@UEAAJH@Z @ 0x1803CA320 (-Show@CAutoComplete@@UEAAJH@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CAutoComplete::_RemoveCompletion(HWND *this)
{
  if ( (*((_BYTE *)this + 1244) & 8) != 0 )
  {
    SendMessageW(this[140], 0xC2u, 0LL, (LPARAM)&pszPath);
    *((_DWORD *)this + 311) &= ~8u;
  }
}
