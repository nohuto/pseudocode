/*
 * XREFs of ?_RemoveCompletion@CAutoComplete@@IEAAXXZ @ 0x1800F383C
 * Callers:
 *     ?_GetEditText@CAutoComplete@@IEAAXXZ @ 0x1800F3858 (-_GetEditText@CAutoComplete@@IEAAXXZ.c)
 *     ?Show@CAutoComplete@@UEAAJH@Z @ 0x180337660 (-Show@CAutoComplete@@UEAAJH@Z.c)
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
