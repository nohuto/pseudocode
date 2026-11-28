/*
 * XREFs of GetNamespaceCLSIDFromIDList @ 0x18010CABC
 * Callers:
 *     ?IsBriefcaseOrChild@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18010CA28 (-IsBriefcaseOrChild@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetParentNamespaceCLSID@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_GUID@@@Z @ 0x18029A444 (-GetParentNamespaceCLSID@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_GUID@@@Z.c)
 *     IsIDListFolderShortcut @ 0x1803E82E4 (IsIDListFolderShortcut.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x1800FD460 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetNamespaceCLSIDFromIDList(const ITEMIDLIST *a1, GUID *a2)
{
  HRESULT v3; // ebx
  void *ppv; // [rsp+20h] [rbp-18h] BYREF

  *a2 = GUID_NULL;
  v3 = SHCreateItemFromIDList(a1, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, GUID *))(*(_QWORD *)ppv + 112LL))(
           ppv,
           &PKEY_NamespaceCLSID,
           a2);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v3;
}
