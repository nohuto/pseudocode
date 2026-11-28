/*
 * XREFs of ?GetPerceivedTypeFromItem@@YAJPEAUIShellItem@@PEAW4tagPERCEIVED@@@Z @ 0x1800ED4B8
 * Callers:
 *     ?GetShellFolderTypeFromItem@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x18006D8C0 (-GetShellFolderTypeFromItem@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 * Callees:
 *     GetParentAndChildIDListFromItem @ 0x18002EB80 (GetParentAndChildIDListFromItem.c)
 *     ?GetPerceivedType@@YA?AW4tagPERCEIVED@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1800ED53C (-GetPerceivedType@@YA-AW4tagPERCEIVED@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetPerceivedTypeFromItem(struct IShellItem *a1, enum tagPERCEIVED *a2)
{
  int ParentAndChildIDListFromItem; // ebx
  enum tagPERCEIVED PerceivedType; // eax
  void *v5; // rcx
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  struct IShellFolder *v8; // [rsp+28h] [rbp-20h] BYREF

  *a2 = PERCEIVED_TYPE_UNKNOWN;
  ParentAndChildIDListFromItem = GetParentAndChildIDListFromItem(
                                   a1,
                                   (__int64)&GUID_000214e6_0000_0000_c000_000000000046,
                                   &v8,
                                   &pv);
  if ( ParentAndChildIDListFromItem >= 0 )
  {
    PerceivedType = GetPerceivedType(v8, (const struct _ITEMID_CHILD *)pv);
    v5 = pv;
    *a2 = PerceivedType;
    CoTaskMemFree(v5);
    ((void (__fastcall *)(struct IShellFolder *))v8->lpVtbl->Release)(v8);
  }
  return (unsigned int)ParentAndChildIDListFromItem;
}
