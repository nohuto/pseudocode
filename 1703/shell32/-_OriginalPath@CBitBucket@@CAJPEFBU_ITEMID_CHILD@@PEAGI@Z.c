/*
 * XREFs of ?_OriginalPath@CBitBucket@@CAJPEFBU_ITEMID_CHILD@@PEAGI@Z @ 0x1802BE6A8
 * Callers:
 *     ?GetDetailsEx@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180193470 (-GetDetailsEx@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     ?BuildDestSpecs@CBitBucket@@IEAAPEAXPEAU_IDA@@@Z @ 0x1802BB298 (-BuildDestSpecs@CBitBucket@@IEAAPEAXPEAU_IDA@@@Z.c)
 *     ?GetDisplayNameOf@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1802BC100 (-GetDisplayNameOf@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z @ 0x1802BDB68 (-_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z @ 0x1801E5344 (-UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z.c)
 *     ?_ValidateItem@CBitBucket@@CAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUtagDELETEDITEM@@@Z @ 0x1802BEA0C (-_ValidateItem@CBitBucket@@CAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUtagDELETEDITEM@@@Z.c)
 */

_BOOL8 __fastcall CBitBucket::_OriginalPath(const struct _ITEMID_CHILD *a1, unsigned __int16 *a2)
{
  int v3; // eax
  LPVOID *v4; // rbx
  BOOL v5; // esi
  unsigned __int16 v6; // di
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0;
  pv = 0LL;
  v3 = CBitBucket::_ValidateItem(a1, (struct tagDELETEDITEM **)&pv);
  v4 = (LPVOID *)pv;
  v5 = v3;
  if ( v3 >= 0 )
  {
    ualstrcpynW(a2, *((_QWORD *)pv + 2));
    v6 = *a2;
    UnInitDeletedItem(v4);
    v5 = v6 == 0;
  }
  CoTaskMemFree(v4);
  return v5;
}
