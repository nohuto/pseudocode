/*
 * XREFs of ?GetRealLocation@@YAJPEAUIShellItem@@PEAPEAU1@@Z @ 0x18014CF4C
 * Callers:
 *     ?IsValidLibraryLocation@@YAHPEAUIShellItem@@@Z @ 0x18014CE4C (-IsValidLibraryLocation@@YAHPEAUIShellItem@@@Z.c)
 *     GetLocationCollectionFromItem @ 0x1804E213C (GetLocationCollectionFromItem.c)
 *     GetRealDisplayName @ 0x1804E2310 (GetRealDisplayName.c)
 * Callees:
 *     ?SHGetTargetItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x18004141C (-SHGetTargetItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_ReplaceDesktopShellItem@@YAJPEAUIShellItem@@PEAPEAU1@@Z @ 0x18014D058 (-_ReplaceDesktopShellItem@@YAJPEAUIShellItem@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetRealLocation(struct IShellItem *a1, struct IShellItem **a2)
{
  int v3; // ebx
  int v5; // r14d
  struct IShellItem *v7; // [rsp+30h] [rbp-20h] BYREF
  void *v8; // [rsp+38h] [rbp-18h] BYREF
  int v9; // [rsp+40h] [rbp-10h] BYREF

  *a2 = 0LL;
  v3 = 0;
  v7 = 0LL;
  v5 = 0;
  if ( (int)SHGetTargetItem(a1, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v8) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, __int64, int *))(*(_QWORD *)v8 + 48LL))(v8, 0x20000000LL, &v9) >= 0
      && (v9 & 0x20000000) != 0 )
    {
      v5 = 1;
      v7 = (struct IShellItem *)v8;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 8LL))(v8);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
    if ( v5 )
      goto LABEL_3;
  }
  v3 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, struct IShellItem **))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &v7);
  if ( v3 >= 0 )
  {
LABEL_3:
    if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, void **))v7->lpVtbl->BindToHandler)(
           v7,
           0LL,
           &BHID_SFObject,
           &GUID_7d903fca_d6f9_4810_8332_946c0177e247,
           &v8) >= 0 )
    {
      ((void (__fastcall *)(struct IShellItem *))v7->lpVtbl->Release)(v7);
      v3 = (*(__int64 (__fastcall **)(void *, struct IShellItem **))(*(_QWORD *)v8 + 32LL))(v8, &v7);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
    }
    if ( v3 >= 0 )
    {
      v3 = _ReplaceDesktopShellItem(v7, a2);
      if ( v3 < 0 )
        v3 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, struct IShellItem **))v7->lpVtbl->QueryInterface)(
               v7,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               a2);
    }
    ((void (__fastcall *)(struct IShellItem *))v7->lpVtbl->Release)(v7);
  }
  return (unsigned int)v3;
}
