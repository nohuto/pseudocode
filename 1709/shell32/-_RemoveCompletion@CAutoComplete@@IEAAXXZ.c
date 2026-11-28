/*
 * XREFs of ?_RemoveCompletion@CAutoComplete@@IEAAXXZ @ 0x1800F43DC
 * Callers:
 *     ?_GetEditText@CAutoComplete@@IEAAXXZ @ 0x1800F43F8 (-_GetEditText@CAutoComplete@@IEAAXXZ.c)
 *     ?Show@CAutoComplete@@UEAAJH@Z @ 0x180334A40 (-Show@CAutoComplete@@UEAAJH@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CAutoComplete::_RemoveCompletion(HWND *this)
{
  if ( (*((_BYTE *)this + 1244) & 8) != 0 )
  {
    SendMessageW(this[140], 0xC2u, 0LL, (LPARAM)&pszStart);
    *((_DWORD *)this + 311) &= ~8u;
  }
}
