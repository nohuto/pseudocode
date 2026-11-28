/*
 * XREFs of ?GetPerceivedTypeFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4tagPERCEIVED@@@Z @ 0x18043BBE8
 * Callers:
 *     ?_GetPerceivedType@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x18018F070 (-_GetPerceivedType@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     SHBindToParent @ 0x180101DD0 (SHBindToParent.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?GetPerceivedType@@YA?AW4tagPERCEIVED@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x180296CD0 (-GetPerceivedType@@YA-AW4tagPERCEIVED@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall GetPerceivedTypeFromIDList(const ITEMIDLIST *a1, enum tagPERCEIVED *a2)
{
  HRESULT v3; // ebx
  enum tagPERCEIVED PerceivedType; // eax
  void *v5; // rcx
  void *ppv; // [rsp+20h] [rbp-28h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+28h] [rbp-20h] BYREF

  *a2 = PERCEIVED_TYPE_UNKNOWN;
  v3 = SHBindToParent(a1, &GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast);
  if ( v3 >= 0 )
  {
    PerceivedType = (unsigned int)GetPerceivedType((struct IShellFolder *)ppv, (const struct _ITEMID_CHILD *)ppidlLast);
    v5 = ppv;
    *a2 = PerceivedType;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)v3;
}
