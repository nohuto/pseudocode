/*
 * XREFs of DisplayNameOfAsBSTR @ 0x1804F7788
 * Callers:
 *     ?ItemStore_ExtractProperty@@YAJAEBU_tagpropertykey@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIPropertyStore@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAUtagPROPVARIANT@@@Z @ 0x1802FB488 (-ItemStore_ExtractProperty@@YAJAEBU_tagpropertykey@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIPropert.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHBindToFolderIDListParent @ 0x180111700 (SHBindToFolderIDListParent.c)
 */

__int64 __fastcall DisplayNameOfAsBSTR(IShellFolder *a1, const ITEMIDLIST *a2, __int64 a3, BSTR *a4)
{
  HRESULT v5; // esi
  void *ppv; // [rsp+30h] [rbp-128h] BYREF
  STRRET pstr; // [rsp+40h] [rbp-118h] BYREF
  LPCITEMIDLIST pidl; // [rsp+178h] [rbp+20h] BYREF

  *a4 = 0LL;
  v5 = SHBindToFolderIDListParent(a1, a2, &GUID_000214e6_0000_0000_c000_000000000046, &ppv, &pidl);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(void *, LPCITEMIDLIST, __int64, STRRET *))(*(_QWORD *)ppv + 88LL))(
           ppv,
           pidl,
           1LL,
           &pstr);
    if ( v5 >= 0 )
      v5 = StrRetToBSTR(&pstr, pidl, a4);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v5;
}
