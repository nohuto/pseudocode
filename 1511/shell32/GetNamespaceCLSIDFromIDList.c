/*
 * XREFs of GetNamespaceCLSIDFromIDList @ 0x18003A924
 * Callers:
 *     ?IsBriefcaseOrChild@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18003A890 (-IsBriefcaseOrChild@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     IsIDListFolderShortcut @ 0x180215950 (IsIDListFolderShortcut.c)
 *     ?GetParentNamespaceCLSID@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_GUID@@@Z @ 0x180240E54 (-GetParentNamespaceCLSID@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_GUID@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateItemFromIDList @ 0x180107020 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall GetNamespaceCLSIDFromIDList(const ITEMIDLIST *a1, GUID *a2)
{
  HRESULT v3; // esi
  void *ppv; // [rsp+20h] [rbp-28h] BYREF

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
