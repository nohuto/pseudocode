/*
 * XREFs of ?CreateChildItem@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180171FC0
 * Callers:
 *     ?_GetSyncStatusProperties@CFSFolder@@IEAAJAEBU_tagpropertykey@@PEFBU_ITEMID_CHILD@@PEAUtagPROPVARIANT@@@Z @ 0x18016E980 (-_GetSyncStatusProperties@CFSFolder@@IEAAJAEBU_tagpropertykey@@PEFBU_ITEMID_CHILD@@PEAUtagPROPVA.c)
 *     ?_SetParseAndCreateItem@CFSFolder@@IEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180174504 (-_SetParseAndCreateItem@CFSFolder@@IEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_GetSharingStatus@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x18018B150 (-_GetSharingStatus@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x1800FD460 (SHCreateItemFromIDList.c)
 *     ?QueryInterface@CFSFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016CD00 (-QueryInterface@CFSFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_CombineWithFolderIDList@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180257FA8 (-_CombineWithFolderIDList@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMIDLIST_ABSOLUTE.c)
 */

__int64 __fastcall CFSFolder::CreateChildItem(CFSFolder *this, const ITEMIDLIST *a2, const struct _GUID *a3, void **a4)
{
  CFSFolder *v7; // rcx
  HRESULT (__fastcall *v8)(CFSFolder *, const struct _GUID *, void **); // rax
  HRESULT Interface; // eax
  HRESULT v10; // ebx
  LPCITEMIDLIST v11; // r14
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-48h] BYREF
  __int64 v14; // [rsp+38h] [rbp-40h] BYREF

  *a4 = 0LL;
  if ( *((_QWORD *)this + 49) )
  {
    v10 = CFSFolder::_CombineWithFolderIDList(
            (CFSFolder *)((char *)this - 248),
            a2,
            (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
    if ( v10 >= 0 )
    {
      v10 = SHCreateItemFromIDList(pidl, a3, a4);
      CoTaskMemFree((LPVOID)pidl);
    }
  }
  else
  {
    v7 = (CFSFolder *)((char *)this - 248);
    v8 = **(HRESULT (__fastcall ***)(CFSFolder *, const struct _GUID *, void **))v7;
    if ( v8 == CFSFolder::QueryInterface )
      Interface = CFSFolder::QueryInterface(v7, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&pidl);
    else
      Interface = v8(v7, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&pidl);
    v10 = Interface;
    if ( Interface >= 0 )
    {
      v11 = pidl;
      *a4 = 0LL;
      v10 = CShellItem_CreateInstance(0LL, &GUID_b3a4b685_b685_4805_99d9_5dead2873236, &v14);
      if ( v10 >= 0 )
      {
        v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPCITEMIDLIST, const ITEMIDLIST *))(*(_QWORD *)v14 + 24LL))(
                v14,
                0LL,
                v11,
                a2);
        if ( v10 >= 0 )
          v10 = (**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))v14)(v14, a3, a4);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
      (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)&pidl->mkid.cb + 16LL))(pidl);
    }
  }
  return (unsigned int)v10;
}
