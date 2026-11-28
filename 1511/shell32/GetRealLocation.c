/*
 * XREFs of GetRealLocation @ 0x1804FE5B8
 * Callers:
 *     GetLocationCollectionFromItem @ 0x1804DF1EC (GetLocationCollectionFromItem.c)
 *     GetRealDisplayName @ 0x1804DF41C (GetRealDisplayName.c)
 *     IsValidLibraryLocation @ 0x1804FF178 (IsValidLibraryLocation.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_ReplaceDesktopShellItem@@YAJPEAUIShellItem@@PEAPEAU1@@Z @ 0x1804FD6BC (-_ReplaceDesktopShellItem@@YAJPEAUIShellItem@@PEAPEAU1@@Z.c)
 *     IsLinkToFolder @ 0x1804FEC6C (IsLinkToFolder.c)
 */

__int64 __fastcall GetRealLocation(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, struct IShellItem **),
        struct IShellItem **a2)
{
  int v4; // esi
  struct IShellItem *v6; // [rsp+58h] [rbp+10h] BYREF
  __int64 v7; // [rsp+60h] [rbp+18h] BYREF

  *a2 = 0LL;
  v4 = 0;
  if ( (unsigned int)IsLinkToFolder(a1, &v6)
    || (v4 = (**a1)(a1, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v6), v4 >= 0) )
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
      v4 = _ReplaceDesktopShellItem((IUnknown *)v6, a2);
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
