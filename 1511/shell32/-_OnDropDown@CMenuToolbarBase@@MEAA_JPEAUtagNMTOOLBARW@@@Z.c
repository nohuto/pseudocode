/*
 * XREFs of ?_OnDropDown@CMenuToolbarBase@@MEAA_JPEAUtagNMTOOLBARW@@@Z @ 0x1805512E0
 * Callers:
 *     ?_OnDropDown@CMenuSFToolbar@@MEAA_JPEAUtagNMTOOLBARW@@@Z @ 0x180557610 (-_OnDropDown@CMenuSFToolbar@@MEAA_JPEAUtagNMTOOLBARW@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_SubMenuOnSelect@CMenuBand@@AEAAJK@Z @ 0x1805462C4 (-_SubMenuOnSelect@CMenuBand@@AEAAJK@Z.c)
 *     ?_DropDownOrExec@CMenuToolbarBase@@IEAA_JIH@Z @ 0x180550ED8 (-_DropDownOrExec@CMenuToolbarBase@@IEAA_JIH@Z.c)
 */

__int64 __fastcall CMenuToolbarBase::_OnDropDown(CMenuToolbarBase *this, struct tagNMTOOLBARW *a2)
{
  CMenuBand *v4; // rcx
  __int64 v5; // rsi
  unsigned int iItem; // r14d
  unsigned __int16 v7; // r8

  if ( GetKeyState(1) >= 0 )
  {
    v7 = 1;
    goto LABEL_9;
  }
  v4 = (CMenuBand *)*((_QWORD *)this + 5);
  v5 = 2LL;
  iItem = a2->iItem;
  if ( iItem != *((_DWORD *)v4 + 36) )
  {
    if ( ((*(__int64 (__fastcall **)(CMenuToolbarBase *, _QWORD))(*(_QWORD *)this + 120LL))(this, iItem) & 8) == 0 )
      return v5;
    v7 = 0;
LABEL_9:
    *((_DWORD *)this + 30) |= 0x40u;
    return CMenuToolbarBase::_DropDownOrExec(this, a2->iItem, v7);
  }
  if ( (*((_BYTE *)this + 120) & 2) == 0 )
  {
    CMenuBand::_SubMenuOnSelect(v4, 1u);
    v5 = 0LL;
  }
  *((_DWORD *)this + 30) |= 0x40u;
  return v5;
}
