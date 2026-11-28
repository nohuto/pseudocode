/*
 * XREFs of ?_GetTitleResIDs@CUICommandObject@@AEAAJPEAUIShellItemArray@@@Z @ 0x180274638
 * Callers:
 *     ?_GetSelectionState@CUICommandObject@@AEAA?AW4SELECTED_STATE@@PEAUIShellItemArray@@@Z @ 0x180274298 (-_GetSelectionState@CUICommandObject@@AEAA-AW4SELECTED_STATE@@PEAUIShellItemArray@@@Z.c)
 *     ?get_Name@CUICommandObject@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x180276500 (-get_Name@CUICommandObject@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CUICommandObject::_GetTitleResIDs(CUICommandObject *this, struct IShellItemArray *a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( *((_DWORD *)this + 13) )
  {
    result = (*(__int64 (__fastcall **)(CUICommandObject *, struct IShellItemArray *, char *, char *, char *, char *))(*(_QWORD *)this + 56LL))(
               this,
               a2,
               (char *)this + 36,
               (char *)this + 40,
               (char *)this + 44,
               (char *)this + 48);
    if ( (int)result >= 0 )
      *((_DWORD *)this + 13) = 0;
  }
  return result;
}
