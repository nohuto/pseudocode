/*
 * XREFs of ?GetDefaultItemScopes@@YAJPEAUIScopeFactory@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAUIShellItem@@PEAUIScope@@PEAH@Z @ 0x18036CB34
 * Callers:
 *     ?GetScopeAndSubQueries@CPublishedItemsFolder@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@PEAPEAUIShellItemArray@@@Z @ 0x18036D6E0 (-GetScopeAndSubQueries@CPublishedItemsFolder@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPE.c)
 *     ?GetScopeAndSubQueries@CFSFolder@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@PEAPEAUIShellItemArray@@@Z @ 0x18043BE90 (-GetScopeAndSubQueries@CFSFolder@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@PE.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?GetFolderWithSearchRootScopes@@YAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAUIFolderWithSearchRoot@@PEAUIScope@@PEAH@Z @ 0x18036CE94 (-GetFolderWithSearchRootScopes@@YAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAUIFolderWithSearch.c)
 */

__int64 __fastcall GetDefaultItemScopes(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        _DWORD *a6)
{
  int FolderWithSearchRootScopes; // ebx
  __int64 v12; // [rsp+40h] [rbp-58h] BYREF
  __int64 v13; // [rsp+48h] [rbp-50h] BYREF

  if ( (*(int (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)a4 + 24LL))(
         a4,
         0LL,
         &BHID_SFViewObject,
         &GUID_dc0ac42a_141e_4876_9c43_824829440de0,
         &v12) < 0 )
  {
    FolderWithSearchRootScopes = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, unsigned int, GUID *, __int64 *))(*(_QWORD *)a1 + 64LL))(
                                   a1,
                                   a4,
                                   1LL,
                                   a2,
                                   a3,
                                   &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
                                   &v13);
    if ( FolderWithSearchRootScopes >= 0 )
    {
      FolderWithSearchRootScopes = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a5 + 24LL))(a5, v13);
      if ( FolderWithSearchRootScopes >= 0 )
        ++*a6;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
  }
  else
  {
    FolderWithSearchRootScopes = GetFolderWithSearchRootScopes(a2, a3, v12, a5, a6);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)FolderWithSearchRootScopes;
}
