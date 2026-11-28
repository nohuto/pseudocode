/*
 * XREFs of ?PathToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBG@Z @ 0x1802E87A8
 * Callers:
 *     ?ParseDisplayName@CBitBucket@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1802E8760 (-ParseDisplayName@CBitBucket@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE.c)
 *     ?_HandleFSNotify@CBitBucketViewCB@@AEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1802EA270 (-_HandleFSNotify@CBitBucketViewCB@@AEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHGetPathFromIDListEx @ 0x1800FD240 (SHGetPathFromIDListEx.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?DataEntryToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBUtagDELETEDITEM@@@Z @ 0x1802E74A4 (-DataEntryToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBUtagDELETEDITEM@@@Z.c)
 */

struct _ITEMID_CHILD *__fastcall CBitBucket::PathToIDList(LPCITEMIDLIST *this, LPCWSTR pszMore)
{
  const WCHAR *v3; // rsi
  BOOL v4; // eax
  WCHAR *v5; // rcx
  LPCWSTR v7[4]; // [rsp+20h] [rbp-258h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-238h] BYREF

  v3 = pszMore;
  if ( PathIsRelativeW(pszMore) && SHGetPathFromIDListEx(this[11], pszPath, 0x104u, 2) )
  {
    v4 = PathAppendW(pszPath, v3);
    v5 = pszPath;
    if ( !v4 )
      v5 = (WCHAR *)v3;
    v3 = v5;
  }
  if ( (*(unsigned int (__fastcall **)(LPCITEMIDLIST, const WCHAR *, LPCWSTR *))(*(_QWORD *)&this[18]->mkid.cb + 32LL))(
         this[18],
         v3,
         v7) )
  {
    v7[3] = v3;
    v7[2] = v3;
  }
  return CBitBucket::DataEntryToIDList((CBitBucket *)this, v7);
}
