/*
 * XREFs of ?ScrollLine@CScrollingHwnd@@UEAAJHG@Z @ 0x180216BC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CScrollingHwnd::ScrollLine(HWND *this, char a2, unsigned __int16 a3)
{
  WPARAM v6; // r8
  WPARAM v7; // r8

  if ( (a2 & 1) != 0 )
  {
    v6 = (unsigned __int64)a3 << 16;
  }
  else
  {
    if ( (a2 & 2) == 0 )
      goto LABEL_6;
    v6 = ((unsigned __int64)a3 << 16) | 1;
  }
  SendMessageW(this[2], 0x115u, v6, 0LL);
LABEL_6:
  if ( (a2 & 4) != 0 )
  {
    v7 = (unsigned __int64)a3 << 16;
LABEL_10:
    SendMessageW(this[2], 0x114u, v7, 0LL);
    return 0LL;
  }
  if ( (a2 & 8) != 0 )
  {
    v7 = ((unsigned __int64)a3 << 16) | 1;
    goto LABEL_10;
  }
  return 0LL;
}
