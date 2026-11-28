/*
 * XREFs of ?GetDetailsOf@CFolder@@UEAAJUtagVARIANT@@HPEAPEAG@Z @ 0x180537BB0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetIDListFromVariant@CFolderItem@@SAPEAU_ITEMID_CHILD@@PEBUtagVARIANT@@@Z @ 0x180534980 (-_GetIDListFromVariant@CFolderItem@@SAPEAU_ITEMID_CHILD@@PEBUtagVARIANT@@@Z.c)
 *     ?_GetShellDetails@CFolder@@AEAAPEAUIShellDetails@@XZ @ 0x180538990 (-_GetShellDetails@CFolder@@AEAAPEAUIShellDetails@@XZ.c)
 *     ?GetInfoTipHelpEx@@YAHPEAUIShellFolder@@KPEFBU_ITEMID_CHILD@@PEAGH@Z @ 0x180539F84 (-GetInfoTipHelpEx@@YAHPEAUIShellFolder@@KPEFBU_ITEMID_CHILD@@PEAGH@Z.c)
 */

__int64 __fastcall CFolder::GetDetailsOf(CFolder *this, struct tagVARIANT *a2, unsigned int a3, unsigned __int16 **a4)
{
  const struct _ITEMID_CHILD *IDListFromVariant; // rax
  unsigned int v9; // edx
  const ITEMIDLIST *v10; // rdi
  __int64 v11; // r14
  struct IShellDetails *ShellDetails; // rax
  unsigned __int16 *v13; // rax
  int v14; // [rsp+20h] [rbp-978h]
  int v15; // [rsp+30h] [rbp-968h] BYREF
  STRRET pstr; // [rsp+38h] [rbp-960h] BYREF
  WCHAR pszBuf[1024]; // [rsp+150h] [rbp-848h] BYREF

  *a4 = 0LL;
  if ( *((_DWORD *)this + 6) )
    return 2147942405LL;
  pszBuf[0] = 0;
  IDListFromVariant = CFolderItem::_GetIDListFromVariant(a2);
  v10 = (const ITEMIDLIST *)IDListFromVariant;
  if ( a3 == -1 )
  {
    if ( IDListFromVariant )
      GetInfoTipHelpEx(*((struct IShellFolder **)this + 13), v9, IDListFromVariant, pszBuf, v14);
  }
  else
  {
    v11 = *((_QWORD *)this + 14);
    v15 = 0;
    pstr.uType = 2;
    pstr.cStr[0] = 0;
    if ( !v11
      || (*(unsigned int (__fastcall **)(__int64, const struct _ITEMID_CHILD *, _QWORD, int *))(*(_QWORD *)v11 + 144LL))(
           v11,
           IDListFromVariant,
           a3,
           &v15) == -2147467263 )
    {
      ShellDetails = CFolder::_GetShellDetails(this);
      if ( ShellDetails )
        ((void (__fastcall *)(struct IShellDetails *, const ITEMIDLIST *, _QWORD, int *))ShellDetails->lpVtbl[1].ColumnClick)(
          ShellDetails,
          v10,
          a3,
          &v15);
    }
    StrRetToBufW(&pstr, v10, pszBuf, 0x400u);
  }
  v13 = SysAllocString(pszBuf);
  *a4 = v13;
  return v13 == 0LL ? 0x8007000E : 0;
}
