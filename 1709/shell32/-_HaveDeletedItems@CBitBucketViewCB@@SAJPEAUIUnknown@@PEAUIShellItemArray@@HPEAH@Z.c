/*
 * XREFs of ?_HaveDeletedItems@CBitBucketViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1802BC1F0
 * Callers:
 *     <none>
 * Callees:
 *     UpdateRecycleBinIcon @ 0x180074998 (UpdateRecycleBinIcon.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBitBucketViewCB::_HaveDeletedItems(
        struct IUnknown *a1,
        struct IShellItemArray *a2,
        __int64 a3,
        int *a4)
{
  int v5; // eax
  BOOL v6; // ebx

  v5 = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, struct IShellItemArray *))a1[12].lpVtbl->QueryInterface + 7))(
         a1[12].lpVtbl,
         a2);
  v6 = v5 == 0;
  UpdateRecycleBinIcon(v5 != 0);
  *a4 = 2 * v6;
  return 0LL;
}
