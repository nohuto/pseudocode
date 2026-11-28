/*
 * XREFs of ?GetAttributesFromItem@@YAKPEAUIShellItem@@K@Z @ 0x18021F7C8
 * Callers:
 *     ?IsFastLocation@@YAHPEAUIShellItem@@W4INDEXER_CHECK_FLAGS@@PEAW4INDEXER_CACHE_STATE@@@Z @ 0x180221670 (-IsFastLocation@@YAHPEAUIShellItem@@W4INDEXER_CHECK_FLAGS@@PEAW4INDEXER_CACHE_STATE@@@Z.c)
 *     ?Resolve@CPublishedItem@@UEAAJPEAUHWND__@@PEAH@Z @ 0x180403FF0 (-Resolve@CPublishedItem@@UEAAJPEAUHWND__@@PEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetAttributesFromItem(struct IShellItem *a1, __int64 a2)
{
  unsigned int v3; // [rsp+20h] [rbp-18h] BYREF

  ((void (__fastcall *)(struct IShellItem *, __int64, unsigned int *))a1->lpVtbl->GetAttributes)(a1, a2, &v3);
  return v3;
}
