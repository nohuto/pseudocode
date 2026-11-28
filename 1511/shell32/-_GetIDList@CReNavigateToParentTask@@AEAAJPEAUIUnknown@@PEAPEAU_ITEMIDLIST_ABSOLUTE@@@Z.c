/*
 * XREFs of ?_GetIDList@CReNavigateToParentTask@@AEAAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180516A70
 * Callers:
 *     ?_RenavigateToParent@CReNavigateToParentTask@@AEAAXXZ @ 0x180516EE8 (-_RenavigateToParent@CReNavigateToParentTask@@AEAAXXZ.c)
 * Callees:
 *     SHGetNameFromIDList @ 0x1800B85F0 (SHGetNameFromIDList.c)
 *     SHILCloneFirst @ 0x1800C510C (SHILCloneFirst.c)
 *     ILGetNext @ 0x1800DCA40 (ILGetNext.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ILIsEqual @ 0x1800FC0A0 (ILIsEqual.c)
 *     SHGetIDListFromObject @ 0x180106740 (SHGetIDListFromObject.c)
 *     _ILIsParent @ 0x18010B230 (_ILIsParent.c)
 *     ILRemoveLastID @ 0x180111DD0 (ILRemoveLastID.c)
 *     ?_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z @ 0x1801130F0 (-_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z.c)
 *     SHGetNameAndFlagsW @ 0x180113AD4 (SHGetNameAndFlagsW.c)
 *     Pidl_Set @ 0x180113CA8 (Pidl_Set.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18011885C (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     SHValidateUNC @ 0x18027B1F0 (SHValidateUNC.c)
 *     SHValidatePidl @ 0x1804F7C9C (SHValidatePidl.c)
 */

__int64 __fastcall CReNavigateToParentTask::_GetIDList(
        CReNavigateToParentTask *this,
        struct IUnknown *a2,
        LPITEMIDLIST *a3)
{
  bool v4; // zf
  int v7; // r14d
  LPITEMIDLIST i; // rax
  __int64 v9; // rcx
  struct IBindCtx *v10; // r8
  LPITEMIDLIST v11; // rsi
  const ITEMIDLIST *v12; // rbx
  void *ppvOut; // [rsp+30h] [rbp-10h] BYREF
  PWSTR ppszName; // [rsp+80h] [rbp+40h] BYREF
  LPITEMIDLIST pidl; // [rsp+90h] [rbp+50h] BYREF
  IUnknown *punk; // [rsp+98h] [rbp+58h] BYREF

  *a3 = 0LL;
  v4 = *(_DWORD *)this == 4096;
  pidl = 0LL;
  LODWORD(ppszName) = 0x8000;
  if ( !v4
    || ILIsEqual(*((LPCITEMIDLIST *)this + 1), *((LPCITEMIDLIST *)this + 2))
    || (int)SHGetNameAndFlagsW(*((LPCITEMIDLIST *)this + 2), 0, 0LL, 0, (unsigned int *)&ppszName) >= 0
    && ((unsigned __int16)ppszName & 0x8000) != 0 )
  {
    v7 = SHILClone(*((const struct _ITEMIDLIST_RELATIVE **)this + 2), (struct _ITEMIDLIST_RELATIVE **)&pidl);
    if ( *(_DWORD *)this != 16 && *(_DWORD *)this != 4 )
    {
      v11 = pidl;
      goto LABEL_22;
    }
    v11 = pidl;
    goto LABEL_21;
  }
  v7 = SHILClone(*((const struct _ITEMIDLIST_RELATIVE **)this + 2), (struct _ITEMIDLIST_RELATIVE **)&pidl);
  if ( v7 < 0 )
    return (unsigned int)v7;
  for ( i = (LPITEMIDLIST)ILIsParent(*((char **)this + 2), *((_WORD **)this + 1), 0); ; i = ILGetNext(v12) )
  {
    v11 = pidl;
    v12 = i;
    if ( !SHValidatePidl(v9, pidl, v10) )
      break;
    if ( !v12 || !v12->mkid.cb )
      goto LABEL_22;
    v7 = SHILCloneFirst(v12, (LPITEMIDLIST *)&ppszName);
    if ( v7 < 0 )
      return (unsigned int)v7;
    v7 = _ILCombineAndFree(v11, (ITEMIDLIST *)ppszName, &pidl);
    if ( v7 < 0 )
      return (unsigned int)v7;
  }
  if ( v11 && v11->mkid.cb )
LABEL_21:
    ILRemoveLastID(v11);
LABEL_22:
  if ( v7 >= 0 )
  {
    v7 = SHGetNameFromIDList(v11, SIGDN_DESKTOPABSOLUTEPARSING, &ppszName);
    if ( v7 >= 0 )
    {
      if ( !PathIsUNCW(ppszName) || SHValidateUNC(0LL, ppszName, 2u) )
      {
        *a3 = v11;
        v11 = 0LL;
      }
      else
      {
        v7 = SHILCloneFirst(v11, a3);
        if ( v7 >= 0
          && IUnknown_QueryService(
               a2,
               (const GUID *const)&SID_STopLevelBrowser,
               &GUID_9536ca39_1acb_4ae6_ad27_2403d04ca28f,
               &ppvOut) >= 0 )
        {
          if ( (*(int (__fastcall **)(void *, GUID *, IUnknown **))(*(_QWORD *)ppvOut + 32LL))(
                 ppvOut,
                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 &punk) >= 0 )
          {
            if ( SHGetIDListFromObject(punk, &pidl) >= 0 )
            {
              Pidl_Set((volatile __int64 *)this + 1, pidl);
              CoTaskMemFree(pidl);
            }
            ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
        }
      }
      CoTaskMemFree(ppszName);
    }
    CoTaskMemFree(v11);
  }
  return (unsigned int)v7;
}
