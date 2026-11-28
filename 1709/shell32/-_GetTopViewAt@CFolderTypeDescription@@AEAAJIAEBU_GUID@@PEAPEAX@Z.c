/*
 * XREFs of ?_GetTopViewAt@CFolderTypeDescription@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1801E0CC4
 * Callers:
 *     _lambda_fcdaeafb25618315df29abd738a9aed9_::operator() @ 0x180196644 (_lambda_fcdaeafb25618315df29abd738a9aed9_--operator().c)
 *     CSRWLockResourceGuardBase::ExecuteReader__lambda_ad9d6f45881b9e547a715b269a86dfe1___ @ 0x1801DEBCC (CSRWLockResourceGuardBase--ExecuteReader__lambda_ad9d6f45881b9e547a715b269a86dfe1___.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180076DE0 (DSA_GetItemPtr.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFolderTypeDescription::_GetTopViewAt(HDSA *this, int a2, const struct _GUID *a3, void **a4)
{
  __int64 (__fastcall ****ItemPtr)(_QWORD, const struct _GUID *, void **); // rax

  ItemPtr = (__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))g_pfn_DSA_GetItemPtr(this[148], a2);
  if ( ItemPtr )
    return (**ItemPtr[3])(ItemPtr[3], a3, a4);
  else
    return 2147500037LL;
}
