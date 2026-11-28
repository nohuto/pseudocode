/*
 * XREFs of ?OnWinEvent@CMenuStaticToolbar@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z @ 0x180028EE0
 * Callers:
 *     ?OnWinEvent@CMenuBand@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z @ 0x180027D00 (-OnWinEvent@CMenuBand@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z.c)
 * Callees:
 *     ?_OnContextMenu@CMenuStaticToolbar@@IEAA_J_K_J@Z @ 0x1804ADCD8 (-_OnContextMenu@CMenuStaticToolbar@@IEAA_J_K_J@Z.c)
 */

__int64 __fastcall CMenuStaticToolbar::OnWinEvent(
        HWND *this,
        HWND a2,
        UINT a3,
        unsigned __int64 a4,
        LPARAM a5,
        __int64 *a6)
{
  if ( a3 != 123 )
    return CMenuToolbarBase::OnWinEvent(this, a2, a3, a4, a5, a6);
  *a6 = CMenuStaticToolbar::_OnContextMenu((CMenuStaticToolbar *)this, (unsigned __int64)a2, a5);
  return 0LL;
}
