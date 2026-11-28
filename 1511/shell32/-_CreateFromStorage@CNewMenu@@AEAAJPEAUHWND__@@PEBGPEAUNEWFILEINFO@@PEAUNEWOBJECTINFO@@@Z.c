/*
 * XREFs of ?_CreateFromStorage@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z @ 0x1804B26C0
 * Callers:
 *     ?_CreateItem@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z @ 0x1804B29B4 (-_CreateItem@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18007EC00 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateItemFromIDList @ 0x180107020 (SHCreateItemFromIDList.c)
 *     SHChangeNotify @ 0x1801081C0 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     SHBindToObjectWithMode @ 0x180246584 (SHBindToObjectWithMode.c)
 *     SHFileOperationEx @ 0x180246C78 (SHFileOperationEx.c)
 *     StgMakeUniqueName @ 0x1802D17D0 (StgMakeUniqueName.c)
 *     ?_FullIDListFromRelName@CNewMenu@@AEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804B300C (-_FullIDListFromRelName@CNewMenu@@AEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetPropertiesToApply@CNewMenu@@AEAAPEAUIPropertyChangeArray@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBU_FILETIME@@@Z @ 0x1804B3CA8 (-_GetPropertiesToApply@CNewMenu@@AEAAPEAUIPropertyChangeArray@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBU_FI.c)
 *     ?_SelectAndPostProcess@CNewMenu@@AEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAUINewObjectHandler@@@Z @ 0x1804B4BB8 (-_SelectAndPostProcess@CNewMenu@@AEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAUINewObjectHandl.c)
 *     ?_TransferContents@CNewMenu@@AEAAJPEAUHWND__@@PEBUNEWFILEINFO@@PEAUIStream@@PEAUIStorage@@PEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804B4E14 (-_TransferContents@CNewMenu@@AEAAJPEAUHWND__@@PEBUNEWFILEINFO@@PEAUIStream@@PEAUIStorage@@PEAU_I.c)
 *     SHGetTargetFolderIDList @ 0x1804F7AB8 (SHGetTargetFolderIDList.c)
 */

__int64 __fastcall CNewMenu::_CreateFromStorage(
        CNewMenu *this,
        HWND a2,
        PCWSTR pszFileSpec,
        struct NEWFILEINFO *a4,
        struct NEWOBJECTINFO *a5)
{
  struct _ITEMIDLIST_RELATIVE *v7; // rcx
  __int64 v10; // rdx
  int UniqueName; // esi
  __int64 v12; // r8
  struct _ITEMIDLIST_ABSOLUTE *v13; // r14
  const struct _FILETIME *v14; // r8
  struct IPropertyChangeArray *PropertiesToApply; // rsi
  struct IStorage *ppv; // [rsp+20h] [rbp-91h]
  LPVOID pv; // [rsp+40h] [rbp-71h] BYREF
  IStorage *pstgParent; // [rsp+48h] [rbp-69h] BYREF
  LPCITEMIDLIST pidl[2]; // [rsp+50h] [rbp-61h] BYREF
  unsigned __int16 *v21; // [rsp+60h] [rbp-51h] BYREF
  _BYTE v22[72]; // [rsp+68h] [rbp-49h] BYREF

  v7 = (struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)this + 8);
  pstgParent = 0LL;
  UniqueName = SHGetTargetFolderIDList(v7, (struct _ITEMIDLIST_RELATIVE **)&pv);
  if ( UniqueName >= 0 )
  {
    UniqueName = SHBindToObjectWithMode((LPCITEMIDLIST)pv, v10, v12, (void **)&pstgParent);
    CoTaskMemFree(pv);
  }
  if ( UniqueName >= 0 )
  {
    pv = 0LL;
    UniqueName = StgMakeUniqueName(pstgParent, pszFileSpec, 2u, &GUID_0000000c_0000_0000_c000_000000000046, &pv);
    if ( UniqueName < 0 )
    {
LABEL_25:
      ((void (__fastcall *)(IStorage *))pstgParent->lpVtbl->Release)(pstgParent);
      return (unsigned int)UniqueName;
    }
    v21 = 0LL;
    memset_0(v22, 0, sizeof(v22));
    UniqueName = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 **, _QWORD))(*(_QWORD *)pv + 96LL))(pv, &v21, 0LL);
    if ( UniqueName < 0 )
    {
LABEL_24:
      SafeRelease<IShellItemArray>((__int64 *)&pv);
      goto LABEL_25;
    }
    UniqueName = CNewMenu::_FullIDListFromRelName(this, v21, (struct _ITEMIDLIST_ABSOLUTE **)pidl);
    if ( UniqueName < 0 )
      goto LABEL_22;
    v13 = (struct _ITEMIDLIST_ABSOLUTE *)pidl[0];
    if ( *(_DWORD *)a4 == 4 )
    {
      SafeRelease<IShellItemArray>((__int64 *)&pv);
      UniqueName = ((__int64 (__fastcall *)(IStorage *, unsigned __int16 *))pstgParent->lpVtbl->DestroyElement)(
                     pstgParent,
                     v21);
      if ( UniqueName < 0 )
        goto LABEL_21;
      SHChangeNotify(0, 0x1000u, 0LL, 0LL);
    }
    UniqueName = CNewMenu::_TransferContents(this, a2, a4, (struct IStream *)pv, ppv, v13);
    if ( UniqueName >= 0 )
    {
      if ( pv )
        UniqueName = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)pv + 64LL))(pv, 0LL);
      SafeRelease<IShellItemArray>((__int64 *)&pv);
      if ( UniqueName >= 0 && (unsigned int)(*(_DWORD *)a4 - 3) > 1 )
      {
        PropertiesToApply = CNewMenu::_GetPropertiesToApply(this, (LPCITEMIDLIST)v13, v14);
        if ( PropertiesToApply )
        {
          if ( SHCreateItemFromIDList((LPCITEMIDLIST)v13, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)pidl) >= 0 )
          {
            SHFileOperationEx(6u, (__int64)pidl[0], (__int64)PropertiesToApply, 0LL, 0x414u, (__int64)a2, 0LL);
            (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)pidl[0] + 16LL))(pidl[0]);
          }
          ((void (__fastcall *)(struct IPropertyChangeArray *))PropertiesToApply->lpVtbl->Release)(PropertiesToApply);
        }
        UniqueName = CNewMenu::_SelectAndPostProcess(
                       this,
                       a2,
                       v13,
                       ((unsigned __int8)~*((_BYTE *)a5 + 16) >> 3) & 1,
                       *((struct INewObjectHandler **)a4 + 4));
      }
    }
    ((void (__fastcall *)(IStorage *, _QWORD))pstgParent->lpVtbl->Commit)(pstgParent, 0LL);
LABEL_21:
    CoTaskMemFree(v13);
    if ( UniqueName >= 0 )
    {
LABEL_23:
      CoTaskMemFree(v21);
      goto LABEL_24;
    }
LABEL_22:
    SafeRelease<IShellItemArray>((__int64 *)&pv);
    ((void (__fastcall *)(IStorage *, unsigned __int16 *))pstgParent->lpVtbl->DestroyElement)(pstgParent, v21);
    goto LABEL_23;
  }
  return (unsigned int)UniqueName;
}
