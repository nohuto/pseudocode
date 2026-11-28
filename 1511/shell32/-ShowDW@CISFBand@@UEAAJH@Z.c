/*
 * XREFs of ?ShowDW@CISFBand@@UEAAJH@Z @ 0x180541C90
 * Callers:
 *     ?ShowDW@CQuickLinks@@UEAAJH@Z @ 0x18053FC20 (-ShowDW@CQuickLinks@@UEAAJH@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_RegisterToolbar@CSFToolbar@@IEAAXXZ @ 0x18054ABD4 (-_RegisterToolbar@CSFToolbar@@IEAAXXZ.c)
 */

__int64 __fastcall CISFBand::ShowDW(CISFBand *this, int a2)
{
  if ( a2 )
  {
    *((_DWORD *)this + 114) |= 2u;
    if ( (*((_BYTE *)this + 456) & 4) != 0 )
      (*(void (__fastcall **)(char *))(*((_QWORD *)this + 11) + 72LL))((char *)this + 88);
    if ( (*((_DWORD *)this + 124) & 0x1000) == 0 )
      CSFToolbar::_RegisterToolbar((CISFBand *)((char *)this + 88));
  }
  else
  {
    *((_DWORD *)this + 114) &= ~2u;
  }
  return 0LL;
}
