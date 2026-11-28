/*
 * XREFs of ?SetInnerFocus@CListViewHost@@UEAAJH@Z @ 0x1800C6ED0
 * Callers:
 *     ?_SetFocus@CDefView@@AEAAXXZ @ 0x18003D100 (-_SetFocus@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ?_IsWindowVisibleAndNonZeroSize@@YAHPEAUHWND__@@@Z @ 0x1803B1F54 (-_IsWindowVisibleAndNonZeroSize@@YAHPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CListViewHost::SetInnerFocus(HWND *this, int a2)
{
  HWND v3; // rbx

  if ( !a2 )
  {
    v3 = (HWND)SendMessageW(this[95], 0x101Fu, 0LL, 0LL);
    if ( (unsigned int)_IsWindowVisibleAndNonZeroSize(v3) )
      SetFocus(v3);
  }
  return 0LL;
}
