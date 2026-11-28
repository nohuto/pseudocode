/*
 * XREFs of ?WnfCallBack@StateChangeNotification@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x1800C8360
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800894E0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall StateChangeNotification::WnfCallBack(
        WNF_STATE_NAME a1,
        int a2,
        PWNF_TYPE_ID a3,
        unsigned __int64 a4,
        const void *a5,
        ULONG a6)
{
  if ( a1 != __PAIR64__(*(_DWORD *)((a4 & -(__int64)(a4 != 0)) + 0x14), *(_DWORD *)((a4 & -(__int64)(a4 != 0)) + 0x10))
    && a2
    || a3
    || a6 )
  {
    return 3221225534LL;
  }
  (*(void (__fastcall **)(_QWORD))(a4 & -(__int64)(a4 != 0)))(*(_QWORD *)((a4 & -(__int64)(a4 != 0)) + 8));
  return 0LL;
}
