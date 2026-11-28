/*
 * XREFs of ?_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18003E7A0
 * Callers:
 *     SHGetItemFromObject @ 0x18003E710 (SHGetItemFromObject.c)
 *     ?_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z @ 0x1800E8858 (-_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z.c)
 *     ?AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient@@@Z @ 0x1800E8C70 (-AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient.c)
 *     ?_ILCloneInterruptID@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU1@PEAHPEAUIShellItem@@@Z @ 0x1800FCAD0 (-_ILCloneInterruptID@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU1@PEAHPEAUIShellItem@@@Z.c)
 *     SHGetIDListFromObject @ 0x1800FD290 (SHGetIDListFromObject.c)
 * Callees:
 *     SHCreateItemWithParent @ 0x1800FD700 (SHCreateItemWithParent.c)
 *     ?GetParentAndItem@CFSFolder@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAUIShellFolder@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180173C10 (-GetParentAndItem@CFSFolder@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAUIShellFolder@@PEAPEAU_ITEM.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _GetItemFromObjectWorker(struct IUnknown *a1, const struct _GUID *a2, void **a3)
{
  HRESULT v6; // ebx
  __int64 (__fastcall *v7)(CFSFolder *__hidden, struct _ITEMIDLIST_ABSOLUTE **, struct IShellFolder **, struct _ITEMID_CHILD **); // rax
  int ParentAndItem; // eax
  IShellFolder *psfParent; // [rsp+30h] [rbp-20h] BYREF
  LPCITEMIDLIST pidl; // [rsp+38h] [rbp-18h] BYREF
  CFSFolder *v12; // [rsp+40h] [rbp-10h] BYREF

  v6 = ((__int64 (__fastcall *)(struct IUnknown *))a1->lpVtbl->QueryInterface)(a1);
  if ( v6 < 0 )
  {
    if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, CFSFolder **))a1->lpVtbl->QueryInterface)(
           a1,
           &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
           &v12) >= 0
      || (v6 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, IShellFolder **))a1->lpVtbl->QueryInterface)(
                 a1,
                 &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
                 &psfParent),
          v6 >= 0)
      && (v6 = ((__int64 (__fastcall *)(IShellFolder *, GUID *, CFSFolder **))psfParent->lpVtbl->BindToObject)(
                 psfParent,
                 &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
                 &v12),
          ((void (__fastcall *)(IShellFolder *))psfParent->lpVtbl->Release)(psfParent),
          v6 >= 0) )
    {
      v7 = *(__int64 (__fastcall **)(CFSFolder *__hidden, struct _ITEMIDLIST_ABSOLUTE **, struct IShellFolder **, struct _ITEMID_CHILD **))(*(_QWORD *)v12 + 32LL);
      if ( v7 == CFSFolder::GetParentAndItem )
        ParentAndItem = CFSFolder::GetParentAndItem(v12, 0LL, &psfParent, (struct _ITEMID_CHILD **)&pidl);
      else
        ParentAndItem = v7(v12, 0LL, &psfParent, (struct _ITEMID_CHILD **)&pidl);
      v6 = ParentAndItem;
      if ( ParentAndItem >= 0 )
      {
        v6 = SHCreateItemWithParent(0LL, psfParent, pidl, a2, a3);
        CoTaskMemFree((LPVOID)pidl);
        ((void (__fastcall *)(IShellFolder *))psfParent->lpVtbl->Release)(psfParent);
      }
      (*(void (__fastcall **)(CFSFolder *))(*(_QWORD *)v12 + 16LL))(v12);
    }
  }
  return (unsigned int)v6;
}
