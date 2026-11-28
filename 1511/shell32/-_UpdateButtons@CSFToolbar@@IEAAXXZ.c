/*
 * XREFs of ?_UpdateButtons@CSFToolbar@@IEAAXXZ @ 0x18054AE78
 * Callers:
 *     ?_EnumDone@CSFToolbar@@MEAAXPEAU_DPA@@0@Z @ 0x180548570 (-_EnumDone@CSFToolbar@@MEAAXPEAU_DPA@@0@Z.c)
 *     ?_UpdateIconSize@CSFToolbar@@MEAAHIH@Z @ 0x18054AFA0 (-_UpdateIconSize@CSFToolbar@@MEAAHIH@Z.c)
 *     ?_UpdateShowText@CSFToolbar@@IEAAHH@Z @ 0x18054B070 (-_UpdateShowText@CSFToolbar@@IEAAHH@Z.c)
 *     ?_OnShowComplete@CMenuSFToolbar@@IEAAXXZ @ 0x180557B2C (-_OnShowComplete@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?v_UpdateButtons@CMenuSFToolbar@@UEAAXH@Z @ 0x180559C70 (-v_UpdateButtons@CMenuSFToolbar@@UEAAXH@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CSFToolbar::_UpdateButtons(HWND *this)
{
  LRESULT v2; // rax

  if ( this[30] )
  {
    (*((void (__fastcall **)(HWND *))*this + 49))(this);
    (*((void (__fastcall **)(HWND *, char *, char *))*this + 48))(this, (char *)this + 344, (char *)this + 348);
    SendMessageW(this[30], 0x43Bu, 0LL, *((unsigned __int16 *)this + 172) | (*((unsigned __int16 *)this + 174) << 16));
    SendMessageW(this[30], 0x421u, 0LL, 0LL);
    if ( this[29] )
    {
      v2 = SendMessageW(this[30], 0x43Au, 0LL, 0LL);
      SendMessageW(this[29], 0x140Du, 0x32uLL, (WORD1(v2) << 16) | 1);
      SendMessageW(this[29], 0xC8u, 0LL, 0LL);
    }
  }
}
