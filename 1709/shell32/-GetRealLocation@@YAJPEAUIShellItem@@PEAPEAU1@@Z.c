/*
 * XREFs of ?GetRealLocation@@YAJPEAUIShellItem@@PEAPEAU1@@Z @ 0x180221908
 * Callers:
 *     ?IsValidLibraryLocation@@YAHPEAUIShellItem@@@Z @ 0x1802237AC (-IsValidLibraryLocation@@YAHPEAUIShellItem@@@Z.c)
 *     GetLocationCollectionFromItem @ 0x1804659FC (GetLocationCollectionFromItem.c)
 *     GetRealDisplayName @ 0x180465BC8 (GetRealDisplayName.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?IsLinkToFolder@@YAHPEAUIShellItem@@PEAPEAU1@@Z @ 0x1802233D8 (-IsLinkToFolder@@YAHPEAUIShellItem@@PEAPEAU1@@Z.c)
 *     ?_ReplaceDesktopShellItem@@YAJPEAUIShellItem@@PEAPEAU1@@Z @ 0x1802281F0 (-_ReplaceDesktopShellItem@@YAJPEAUIShellItem@@PEAPEAU1@@Z.c)
 */

__int64 __fastcall GetRealLocation(struct IShellItem *a1, struct IShellItem **a2)
{
  int v4; // ebx
  struct IShellItem *v6; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+38h] [rbp-20h] BYREF

  *a2 = 0LL;
  v4 = 0;
  if ( (unsigned int)IsLinkToFolder(a1, &v6)
    || (v4 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, struct IShellItem **))a1->lpVtbl->QueryInterface)(
               a1,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               &v6),
        v4 >= 0) )
  {
    if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))v6->lpVtbl->BindToHandler)(
           v6,
           0LL,
           &BHID_SFObject,
           &GUID_7d903fca_d6f9_4810_8332_946c0177e247,
           &v7) >= 0 )
    {
      ((void (__fastcall *)(struct IShellItem *))v6->lpVtbl->Release)(v6);
      v4 = (*(__int64 (__fastcall **)(__int64, struct IShellItem **))(*(_QWORD *)v7 + 32LL))(v7, &v6);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    if ( v4 >= 0 )
    {
      v4 = _ReplaceDesktopShellItem(v6, a2);
      if ( v4 < 0 )
        v4 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, struct IShellItem **))v6->lpVtbl->QueryInterface)(
               v6,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               a2);
    }
    ((void (__fastcall *)(struct IShellItem *))v6->lpVtbl->Release)(v6);
  }
  return (unsigned int)v4;
}
