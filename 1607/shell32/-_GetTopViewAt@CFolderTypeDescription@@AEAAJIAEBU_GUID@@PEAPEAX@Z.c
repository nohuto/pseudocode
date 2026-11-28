/*
 * XREFs of ?_GetTopViewAt@CFolderTypeDescription@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180298060
 * Callers:
 *     ??$ExecuteReader@V_lambda_ad9d6f45881b9e547a715b269a86dfe1_@@@CSRWLockResourceGuardBase@@QEAAJAEBV_lambda_ad9d6f45881b9e547a715b269a86dfe1_@@@Z @ 0x180295C08 (--$ExecuteReader@V_lambda_ad9d6f45881b9e547a715b269a86dfe1_@@@CSRWLockResourceGuardBase@@QEAAJAE.c)
 *     _lambda_fcdaeafb25618315df29abd738a9aed9_::operator() @ 0x1802961DC (_lambda_fcdaeafb25618315df29abd738a9aed9_--operator().c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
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
