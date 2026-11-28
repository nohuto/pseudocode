/*
 * XREFs of ?_OnWinIniChangeDesktop@CDefView@@AEAAX_KPEBG@Z @ 0x180087E20
 * Callers:
 *     ?_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z @ 0x180087CA4 (-_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z.c)
 * Callees:
 *     ?_RefreshView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x180087088 (-_RefreshView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 *     ?_SetViewColors@CDefView@@AEAAXXZ @ 0x1800893C4 (-_SetViewColors@CDefView@@AEAAXXZ.c)
 */

void __fastcall CDefView::_OnWinIniChangeDesktop(HWND *this, __int64 a2, const unsigned __int16 *a3)
{
  __int64 v6; // r8

  if ( !a3 )
    goto LABEL_5;
  if ( !StrCmpICW(a3, L"RefreshDesktop") )
  {
    CDefView::_RefreshView((__int64)this, 0, v6);
    return;
  }
  if ( !StrCmpICW(a3, L"BufferedRefresh") )
  {
    if ( ((_DWORD)this[100] & 0x8000) == 0 )
    {
      SetTimer(this[79], 1uLL, 0x1388u, 0LL);
      *((_DWORD *)this + 200) |= 0x8000u;
    }
  }
  else
  {
LABEL_5:
    if ( (unsigned __int64)(a2 - 20) <= 1 || a2 == 4161 )
      CDefView::_SetViewColors((CDefView *)this);
  }
}
