/*
 * XREFs of ?_GetNextWrapper@CACLIShellFolder@@AEAAJPEAGK@Z @ 0x180133AB4
 * Callers:
 *     ?Next@CACLIShellFolder@@UEAAJKPEAPEAGPEAK@Z @ 0x180133A00 (-Next@CACLIShellFolder@@UEAAJKPEAPEAGPEAK@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_TryNextPath@CACLIShellFolder@@AEAAJXZ @ 0x1801335E0 (-_TryNextPath@CACLIShellFolder@@AEAAJXZ.c)
 *     ?_GetPidlName@CACLIShellFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAGK@Z @ 0x1801336C8 (-_GetPidlName@CACLIShellFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAGK@Z.c)
 *     ?_PassesFilter@CACLIShellFolder@@AEAAJPEFBU_ITEMID_CHILD@@@Z @ 0x180133938 (-_PassesFilter@CACLIShellFolder@@AEAAJPEFBU_ITEMID_CHILD@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CACLIShellFolder::_GetNextWrapper(CACLIShellFolder *this, char *a2)
{
  __int64 v4; // rdi
  int v5; // ebp
  int PidlName; // ebx
  LPVOID pv; // [rsp+20h] [rbp-38h] BYREF
  int v9; // [rsp+28h] [rbp-30h] BYREF

  while ( 1 )
  {
    v4 = *((_QWORD *)this + 7);
    v5 = 0;
    v9 = 0;
    PidlName = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *, int *))(*(_QWORD *)v4 + 24LL))(v4, 1LL, &pv, &v9);
    if ( PidlName )
      goto LABEL_7;
    PidlName = CACLIShellFolder::_GetPidlName((struct IShellFolder **)this, (const struct _ITEMID_CHILD *)pv, a2);
    if ( PidlName < 0
      || (PidlName = CACLIShellFolder::_PassesFilter(this, (const struct _ITEMID_CHILD *)pv), PidlName < 0) )
    {
      v5 = 1;
    }
    CoTaskMemFree(pv);
    if ( !v5 )
    {
      if ( !PidlName )
        return (unsigned int)PidlName;
LABEL_7:
      if ( (unsigned int)CACLIShellFolder::_TryNextPath(this) )
        return (unsigned int)PidlName;
    }
  }
}
