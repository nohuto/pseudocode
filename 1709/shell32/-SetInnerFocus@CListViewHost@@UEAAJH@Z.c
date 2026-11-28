/*
 * XREFs of ?SetInnerFocus@CListViewHost@@UEAAJH@Z @ 0x180059A80
 * Callers:
 *     ?_SetFocus@CDefView@@AEAAXXZ @ 0x180056508 (-_SetFocus@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ?_IsWindowVisibleAndNonZeroSize@@YAHPEAUHWND__@@@Z @ 0x1803B6478 (-_IsWindowVisibleAndNonZeroSize@@YAHPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CListViewHost::SetInnerFocus(HWND *this, int a2)
{
  HWND v3; // rbx

  if ( !a2 )
  {
    v3 = (HWND)SendMessageW(this[94], 0x101Fu, 0LL, 0LL);
    if ( (unsigned int)_IsWindowVisibleAndNonZeroSize(v3) )
      SetFocus(v3);
  }
  return 0LL;
}
