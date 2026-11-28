/*
 * XREFs of ?RenameItem@CLibrariesTransfer@@UEAAJPEAUIShellItem@@PEBGKPEAPEAU2@@Z @ 0x180482750
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x180081DAC (--$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800A3F30 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?ReparseItemFromFolderItem@@YAJPEAUIShellItem@@0HAEBU_GUID@@PEAPEAX@Z @ 0x1804828BC (-ReparseItemFromFolderItem@@YAJPEAUIShellItem@@0HAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CLibrariesTransfer::RenameItem(
        CLibrariesTransfer *this,
        struct IShellItem *a2,
        char *a3,
        unsigned int a4,
        struct IShellItem **a5)
{
  int Related; // ebx
  int v10; // r8d
  const struct _GUID *v11; // r9
  struct IShellItem *v13; // [rsp+30h] [rbp-D0h] BYREF
  struct IShellItem *v14; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v15; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszPath[264]; // [rsp+50h] [rbp-B0h] BYREF

  *a5 = 0LL;
  Related = GetRelatedItem<IIdentityName>(
              (__int64)a2,
              0LL,
              (__int64)a3,
              (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              &v15);
  if ( Related >= 0 )
  {
    Related = StringCchCopyW((char *)pszPath, 260LL, a3);
    if ( Related >= 0 )
    {
      PathRemoveExtensionW(pszPath);
      Related = StringCchCatW(pszPath, 260LL, (char *)L".library-ms");
      if ( Related >= 0 )
      {
        Related = (*(__int64 (__fastcall **)(_QWORD, __int64, WCHAR *, _QWORD, struct IShellItem **))(**((_QWORD **)this + 2) + 80LL))(
                    *((_QWORD *)this + 2),
                    v15,
                    pszPath,
                    a4,
                    &v14);
        if ( Related >= 0 )
        {
          Related = ((__int64 (__fastcall *)(struct IShellItem *, struct IShellItem **))a2->lpVtbl->GetParent)(a2, &v13);
          if ( Related >= 0 )
          {
            Related = ReparseItemFromFolderItem(v14, v13, v10, v11, (void **)a5);
            ((void (__fastcall *)(struct IShellItem *))v13->lpVtbl->Release)(v13);
          }
          ((void (__fastcall *)(struct IShellItem *))v14->lpVtbl->Release)(v14);
        }
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  return (unsigned int)Related;
}
