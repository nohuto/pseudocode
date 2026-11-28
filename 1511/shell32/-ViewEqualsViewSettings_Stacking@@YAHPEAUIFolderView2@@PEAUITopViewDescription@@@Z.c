/*
 * XREFs of ?ViewEqualsViewSettings_Stacking@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x1802CF8F8
 * Callers:
 *     ?ViewEqualsViewSettings@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x1802CF500 (-ViewEqualsViewSettings@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHGetIDListFromObject @ 0x180106740 (SHGetIDListFromObject.c)
 *     GetStackedKeyFromIDList @ 0x18011530C (GetStackedKeyFromIDList.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180116300 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall ViewEqualsViewSettings_Stacking(IUnknown *a1, struct ITopViewDescription *a2)
{
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-40h] BYREF
  PROPERTYKEY v5; // [rsp+28h] [rbp-38h] BYREF
  PROPERTYKEY v6; // [rsp+40h] [rbp-20h] BYREF

  memset(&v6, 0, sizeof(v6));
  v5 = PKEY_Null;
  if ( SHGetIDListFromObject(a1, &ppidl) >= 0 )
  {
    GetStackedKeyFromIDList(ppidl, 0LL, &v6);
    CoTaskMemFree(ppidl);
  }
  (*(void (__fastcall **)(struct ITopViewDescription *, PROPERTYKEY *))(*(_QWORD *)a2 + 152LL))(a2, &v5);
  return operator==((__int64)&v6, (__int64)&v5);
}
