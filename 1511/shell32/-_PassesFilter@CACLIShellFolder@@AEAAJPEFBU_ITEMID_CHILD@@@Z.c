/*
 * XREFs of ?_PassesFilter@CACLIShellFolder@@AEAAJPEFBU_ITEMID_CHILD@@@Z @ 0x180133938
 * Callers:
 *     ?_GetNextWrapper@CACLIShellFolder@@AEAAJPEAGK@Z @ 0x180133AB4 (-_GetNextWrapper@CACLIShellFolder@@AEAAJPEAGK@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CACLIShellFolder::_PassesFilter(CACLIShellFolder *this, const struct _ITEMID_CHILD *a2)
{
  int v3; // edx
  __int64 v4; // rdi
  unsigned int v5; // eax
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+28h] [rbp-20h] BYREF

  *(_QWORD *)SecuritySet = a2;
  v3 = 0;
  if ( (*((_BYTE *)this + 628) & 0x30) != 0 )
  {
    v4 = *((_QWORD *)this + 8);
    v8 = 1879048192;
    v3 = (*(__int64 (__fastcall **)(__int64, __int64, BOOL *, int *))(*(_QWORD *)v4 + 72LL))(v4, 1LL, SecuritySet, &v8);
    if ( v3 >= 0 )
    {
      if ( (v8 & 0x50000000) != 0 )
      {
        v5 = v3;
        if ( (*((_BYTE *)this + 628) & 0x20) != 0 && (v8 & 0x20000000) == 0 )
          return (unsigned int)-2147467259;
        return v5;
      }
      else
      {
        return (unsigned int)-2147467259;
      }
    }
  }
  return (unsigned int)v3;
}
