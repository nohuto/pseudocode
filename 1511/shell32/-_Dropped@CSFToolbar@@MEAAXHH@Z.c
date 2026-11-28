/*
 * XREFs of ?_Dropped@CSFToolbar@@MEAAXHH@Z @ 0x1805484F0
 * Callers:
 *     ?_Dropped@CMenuSFToolbar@@MEAAXHH@Z @ 0x180556210 (-_Dropped@CMenuSFToolbar@@MEAAXHH@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_FlushNotifyMessages@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@@Z @ 0x1805169C4 (-_FlushNotifyMessages@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@@Z.c)
 *     ?_RememberOrder@CSFToolbar@@IEAAXXZ @ 0x18054AC0C (-_RememberOrder@CSFToolbar@@IEAAXXZ.c)
 */

void __fastcall CSFToolbar::_Dropped(CSFToolbar *this, __int64 a2, int a3)
{
  *((_DWORD *)this + 92) |= 0x100400u;
  CSFToolbar::_RememberOrder(this);
  (*(void (__fastcall **)(CSFToolbar *))(*(_QWORD *)this + 136LL))(this);
  if ( a3 )
  {
    if ( (*((_DWORD *)this + 92) & 0x40000) != 0 )
      CNotifySubclassWndProc::_FlushNotifyMessages((CSFToolbar *)((char *)this + 184), *((HWND *)this + 30));
  }
}
