/*
 * XREFs of ?_ConvertItem@CHomeGroupUserGroupedFolder@@AEAAJW4FOLDER_ENUM_MODE@@PEFBU_ITEMIDLIST_RELATIVE@@HAEBU_GUID@@PEAPEAX@Z @ 0x1803FE48C
 * Callers:
 *     ?CreateViewObject@CHomeGroupUserGroupedFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1801896B0 (-CreateViewObject@CHomeGroupUserGroupedFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetNavigationEnumItem@CHomeGroupUserGroupedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@HAEBU_GUID@@PEAPEAX@Z @ 0x1803FC7D0 (-GetNavigationEnumItem@CHomeGroupUserGroupedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@HAEBU_GUID@@.c)
 *     ?GetViewResultEnumItem@CHomeGroupUserGroupedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@HAEBU_GUID@@PEAPEAX@Z @ 0x1803FD4E0 (-GetViewResultEnumItem@CHomeGroupUserGroupedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@HAEBU_GUID@@.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180045840 (SHCreateItemFromIDList.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800564B4 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?ReparseRelativeIDListFromFolder@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellItem@@W4ReparseRelativeIdListFlags@@AEBU_GUID@@PEAPEAX@Z @ 0x1803F5C54 (-ReparseRelativeIDListFromFolder@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellItem.c)
 *     ?_ConvertIDListType@CHomeGroupUserGroupedFolder@@AEAAJW4FOLDER_ENUM_MODE@@AEBU_GUID@@PEAPEAX@Z @ 0x1803FE32C (-_ConvertIDListType@CHomeGroupUserGroupedFolder@@AEAAJW4FOLDER_ENUM_MODE@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CHomeGroupUserGroupedFolder::_ConvertItem(
        const ITEMIDLIST **this,
        unsigned int a2,
        struct _GUID *a3,
        int a4,
        const struct _GUID *riid,
        void **ppv)
{
  int v9; // ebx
  __int64 v11; // [rsp+20h] [rbp-58h]
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-48h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-40h] BYREF

  *ppv = 0LL;
  if ( a2 || !a3 || !LOWORD(a3->Data1) )
  {
    v9 = CHomeGroupUserGroupedFolder::_ConvertIDListType((CHomeGroupUserGroupedFolder *)this, a2, a3, (void **)&pidl);
    if ( v9 < 0 )
      return (unsigned int)v9;
    if ( a3 && LOWORD(a3->Data1) )
    {
      v9 = ReparseRelativeIDListFromFolder(
             (__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **))((unsigned __int64)(this + 3) & -(__int64)(this != 0LL)),
             (unsigned __int16 *)a3,
             (__int64)pidl,
             a4 != 0,
             v11,
             (void **)&punk);
      if ( v9 < 0 )
      {
LABEL_12:
        (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)&pidl->mkid.cb + 16LL))(pidl);
        return (unsigned int)v9;
      }
      IUnknown_Set((IUnknown **)&pidl, punk);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    v9 = (**(__int64 (__fastcall ***)(LPCITEMIDLIST, const struct _GUID *, void **))&pidl->mkid.cb)(pidl, riid, ppv);
    goto LABEL_12;
  }
  v9 = SHILCombine(this[15], (const ITEMIDLIST *)a3, (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
  if ( v9 >= 0 )
  {
    v9 = SHCreateItemFromIDList(pidl, riid, ppv);
    CoTaskMemFree((LPVOID)pidl);
  }
  return (unsigned int)v9;
}
