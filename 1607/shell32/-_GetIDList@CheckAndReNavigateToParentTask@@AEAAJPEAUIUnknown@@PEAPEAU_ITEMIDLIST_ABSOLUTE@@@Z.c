/*
 * XREFs of ?_GetIDList@CheckAndReNavigateToParentTask@@AEAAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804FA688
 * Callers:
 *     ?_RenavigateToParent@CheckAndReNavigateToParentTask@@AEAAXXZ @ 0x1804FAA30 (-_RenavigateToParent@CheckAndReNavigateToParentTask@@AEAAXXZ.c)
 * Callees:
 *     ILFree @ 0x18005C1C0 (ILFree.c)
 *     Pidl_Set @ 0x18007CE04 (Pidl_Set.c)
 *     _ILIsParent @ 0x1800E159C (_ILIsParent.c)
 *     ILIsEqual @ 0x1800E1920 (ILIsEqual.c)
 *     SHGetIDListFromObject @ 0x1800FD290 (SHGetIDListFromObject.c)
 *     SHGetNameFromIDList @ 0x1800FF280 (SHGetNameFromIDList.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800FFAC8 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ILRemoveLastID @ 0x180101C00 (ILRemoveLastID.c)
 *     SHValidateUNC @ 0x18018DD40 (SHValidateUNC.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?SHILCloneFull@@YAJPEFBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU1@@Z @ 0x18026E748 (-SHILCloneFull@@YAJPEFBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU1@@Z.c)
 *     ?IsNotifiedItemValid@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804F9F78 (-IsNotifiedItemValid@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CheckAndReNavigateToParentTask::_GetIDList(
        CheckAndReNavigateToParentTask *this,
        struct IUnknown *a2,
        struct _ITEMIDLIST_ABSOLUTE **a3)
{
  volatile __int64 *v3; // rsi
  const ITEMIDLIST *v5; // rdx
  const ITEMIDLIST *v7; // rcx
  BOOL v9; // eax
  const struct _ITEMIDLIST_ABSOLUTE *v10; // rcx
  HRESULT v11; // edi
  LPITEMIDLIST i; // rbx
  _WORD *v13; // rax
  void *ppvOut; // [rsp+20h] [rbp-10h] BYREF
  LPITEMIDLIST pidl; // [rsp+70h] [rbp+40h] BYREF
  LPITEMIDLIST ppidl; // [rsp+80h] [rbp+50h] BYREF
  IUnknown *punk; // [rsp+88h] [rbp+58h] BYREF

  v3 = (volatile __int64 *)((char *)this + 8);
  *a3 = 0LL;
  v5 = (const ITEMIDLIST *)*((_QWORD *)this + 2);
  v7 = (const ITEMIDLIST *)*((_QWORD *)this + 1);
  pidl = 0LL;
  v9 = ILIsEqual(v7, v5);
  v10 = (const struct _ITEMIDLIST_ABSOLUTE *)*((_QWORD *)this + 2);
  if ( v9 )
  {
    v11 = SHILCloneFull(v10, (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
    if ( (*(_DWORD *)this == 16 || *(_DWORD *)this == 4) && !IsNotifiedItemValid(*((LPCITEMIDLIST *)this + 2)) )
    {
      i = pidl;
      ILRemoveLastID(pidl);
    }
    else
    {
      i = pidl;
    }
LABEL_17:
    if ( v11 >= 0 )
    {
      v11 = SHGetNameFromIDList(i, SIGDN_DESKTOPABSOLUTEPARSING, (PWSTR *)&pidl);
      if ( v11 >= 0 )
      {
        if ( !PathIsUNCW(&pidl->mkid.cb) || SHValidateUNC(0LL, &pidl->mkid.cb, 2u) )
        {
          *a3 = (struct _ITEMIDLIST_ABSOLUTE *)i;
          i = 0LL;
        }
        else
        {
          v11 = SHILCloneFirst((const struct _ITEMIDLIST_RELATIVE *)i, a3);
          if ( v11 >= 0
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
              if ( SHGetIDListFromObject(punk, &ppidl) >= 0 )
              {
                Pidl_Set(v3, ppidl);
                ILFree(ppidl);
              }
              ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
          }
        }
        CoTaskMemFree(pidl);
      }
      ILFree(i);
    }
    return (unsigned int)v11;
  }
  v11 = SHILCloneFull(v10, (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
  if ( v11 >= 0 )
  {
    v13 = ILIsParent(*((char **)this + 2), *(_WORD **)v3, 0);
    if ( v13 && *v13 )
    {
      ILFree(pidl);
      v11 = SHILCloneFull(*(const struct _ITEMIDLIST_ABSOLUTE **)v3, (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
    }
    if ( v11 >= 0 )
    {
      for ( i = pidl; !IsNotifiedItemValid(i) && i && i->mkid.cb; ILRemoveLastID(i) )
        ;
      goto LABEL_17;
    }
  }
  return (unsigned int)v11;
}
