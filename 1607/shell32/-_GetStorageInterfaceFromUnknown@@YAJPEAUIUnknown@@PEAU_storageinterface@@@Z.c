/*
 * XREFs of ?_GetStorageInterfaceFromUnknown@@YAJPEAUIUnknown@@PEAU_storageinterface@@@Z @ 0x1804FE6CC
 * Callers:
 *     ?SHOLEMerge@@YAJAEBU_GUID@@PEAUIReconcileInitiator@@PEAPEAUIShellItem@@_KKPEAUHWND__@@4PEAJ@Z @ 0x1804FE2C8 (-SHOLEMerge@@YAJAEBU_GUID@@PEAUIReconcileInitiator@@PEAPEAUIShellItem@@_KKPEAUHWND__@@4PEAJ@Z.c)
 * Callees:
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _GetStorageInterfaceFromUnknown(struct IUnknown *a1, struct _storageinterface *a2)
{
  __int64 result; // rax

  memset_0(a2, 0, 0x30uLL);
  result = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct _storageinterface *))a1->lpVtbl->QueryInterface)(
             a1,
             &GUID_0000010b_0000_0000_c000_000000000046,
             a2);
  if ( (int)result < 0 )
  {
    result = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, char *))a1->lpVtbl->QueryInterface)(
               a1,
               &GUID_0000010a_0000_0000_c000_000000000046,
               (char *)a2 + 16);
    if ( (int)result < 0 )
      return ((__int64 (__fastcall *)(struct IUnknown *, GUID *, char *))a1->lpVtbl->QueryInterface)(
               a1,
               &GUID_00000109_0000_0000_c000_000000000046,
               (char *)a2 + 32);
  }
  return result;
}
