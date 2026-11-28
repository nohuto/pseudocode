/*
 * XREFs of ?CreatePrinterItemFromName@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1801B9D14
 * Callers:
 *     CPrinterDropTarget_CreateInstance @ 0x1801BA94C (CPrinterDropTarget_CreateInstance.c)
 * Callees:
 *     Printers_CreateBindInfo @ 0x180015E28 (Printers_CreateBindInfo.c)
 *     SHCreateItemInKnownFolder @ 0x180032760 (SHCreateItemInKnownFolder.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     SHCreateItemFromRelativeName @ 0x1801FC400 (SHCreateItemFromRelativeName.c)
 */

__int64 __fastcall CreatePrinterItemFromName(PCWSTR pszName, const struct _GUID *a2, void **a3)
{
  int v5; // ebx
  LPBC ppbc; // [rsp+30h] [rbp-28h] BYREF
  IShellItem *psiParent; // [rsp+38h] [rbp-20h] BYREF
  void *ppv; // [rsp+40h] [rbp-18h] BYREF

  *a3 = 0LL;
  v5 = Printers_CreateBindInfo((__int64)pszName, 0LL, 1, 0LL, &ppv);
  if ( v5 >= 0 )
  {
    v5 = CreateBindCtx(0, &ppbc);
    if ( v5 >= 0 )
    {
      v5 = ((__int64 (__fastcall *)(LPBC, const wchar_t *, void *))ppbc->lpVtbl->RegisterObjectParam)(
             ppbc,
             L"PrintersBindInfo",
             ppv);
      if ( v5 >= 0 )
      {
        v5 = SHCreateItemInKnownFolder(
               &FOLDERID_PrintersFolder,
               0,
               0LL,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               (void **)&psiParent);
        if ( v5 >= 0 )
        {
          v5 = SHCreateItemFromRelativeName(psiParent, pszName, ppbc, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a3);
          ((void (__fastcall *)(IShellItem *))psiParent->lpVtbl->Release)(psiParent);
        }
      }
      ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v5;
}
