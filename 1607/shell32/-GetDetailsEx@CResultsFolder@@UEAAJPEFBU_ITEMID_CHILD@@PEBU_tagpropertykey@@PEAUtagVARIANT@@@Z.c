/*
 * XREFs of ?GetDetailsEx@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180253EE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x18007D3C4 (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 *     SHGetIDListFromObject @ 0x1800FD290 (SHGetIDListFromObject.c)
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x1800FFDF4 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x180101C34 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?QueryItemFolderInterface@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1803E10F0 (-QueryItemFolderInterface@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CResultsFolder::GetDetailsEx(
        CResultsFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3,
        struct tagVARIANT *a4)
{
  __int64 v7; // rax
  const struct _HIDDENITEMID *v8; // rax
  int ItemFolderInterface; // ebx
  __int64 v10; // rax
  IUnknown *punk; // [rsp+30h] [rbp-258h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-250h] BYREF
  unsigned __int16 v14[264]; // [rsp+40h] [rbp-248h] BYREF

  if ( a3->pid != 3 )
    goto LABEL_8;
  v7 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_Search_Rank.fmtid.Data1;
  if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_Search_Rank.fmtid.Data1 )
    v7 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_Search_Rank.fmtid.Data4;
  if ( v7 )
  {
LABEL_8:
    ItemFolderInterface = CResultsFolder::QueryItemFolderInterface(
                            (CResultsFolder *)((char *)this + 32),
                            a2,
                            &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                            (void **)&punk);
    if ( ItemFolderInterface >= 0 )
    {
      ItemFolderInterface = ((__int64 (__fastcall *)(IUnknown *, const struct _ITEMID_CHILD *, const struct _tagpropertykey *, struct tagVARIANT *))punk->lpVtbl[5].Release)(
                              punk,
                              a2,
                              a3,
                              a4);
      if ( ItemFolderInterface < 0 && a3->pid == 8 )
      {
        v10 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_ItemPathDisplayNarrow.fmtid.Data1;
        if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_ItemPathDisplayNarrow.fmtid.Data1 )
          v10 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_ItemPathDisplayNarrow.fmtid.Data4;
        if ( !v10 )
        {
          ItemFolderInterface = SHGetIDListFromObject(punk, &ppidl);
          if ( ItemFolderInterface >= 0 )
          {
            ItemFolderInterface = SHGetNameAndFlagsW(ppidl, 0, v14, 0x104u, 0LL);
            if ( ItemFolderInterface >= 0 )
              ItemFolderInterface = InitVariantFromString(v14, a4);
            CoTaskMemFree(ppidl);
          }
        }
      }
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
  }
  else
  {
    v8 = ILFindHiddenIDOn((const ITEMIDLIST *)a2, -1091633139, 1);
    if ( v8 )
      LODWORD(v8) = *((_DWORD *)v8 + 4);
    a4->lVal = (int)v8;
    a4->vt = 19;
    return 0;
  }
  return (unsigned int)ItemFolderInterface;
}
