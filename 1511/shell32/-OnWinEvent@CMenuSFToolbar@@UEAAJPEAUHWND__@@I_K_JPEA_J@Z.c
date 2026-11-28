/*
 * XREFs of ?OnWinEvent@CMenuSFToolbar@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z @ 0x180555350
 * Callers:
 *     ?OnWinEvent@CMenuSFToolbar@@WBHI@EAAJPEAUHWND__@@I_K_JPEA_J@Z @ 0x180184EB0 (-OnWinEvent@CMenuSFToolbar@@WBHI@EAAJPEAUHWND__@@I_K_JPEA_J@Z.c)
 * Callees:
 *     ?OnWinEvent@CMenuToolbarBase@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z @ 0x18011EB90 (-OnWinEvent@CMenuToolbarBase@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z.c)
 *     ?OnWinEvent@CSFToolbar@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z @ 0x1805472B0 (-OnWinEvent@CSFToolbar@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z.c)
 */

__int64 __fastcall CMenuSFToolbar::OnWinEvent(
        HWND *this,
        HWND a2,
        UINT a3,
        unsigned __int64 a4,
        LPARAM a5,
        __int64 *a6)
{
  DWORD SysColor; // eax
  DWORD v11; // eax
  __int64 result; // rax

  if ( a3 == 21 )
  {
    if ( this[29] )
    {
      SysColor = GetSysColor(4);
      SendMessageW(this[29], 0x1404u, 0LL, SysColor);
    }
    v11 = GetSysColor(7);
    SendMessageW(this[49], 0x458u, 0LL, v11);
  }
  result = CMenuToolbarBase::OnWinEvent(this + 47, a2, a3, a4, a5, a6);
  if ( (_DWORD)result )
    return CSFToolbar::OnWinEvent(this, a2, a3, a4, a5, a6);
  return result;
}
