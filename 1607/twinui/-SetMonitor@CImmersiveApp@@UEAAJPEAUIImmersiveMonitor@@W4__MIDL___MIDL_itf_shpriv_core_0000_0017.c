/*
 * XREFs of ?SetMonitor@CImmersiveApp@@UEAAJPEAUIImmersiveMonitor@@W4__MIDL___MIDL_itf_shpriv_core_0000_0017_0002@@@Z @ 0x1802A81B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveApp::SetMonitor(__int64 a1, __int64 a2, int a3)
{
  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)(a1 + 8) + 456LL))(
    a1 + 8,
    a2,
    0LL,
    (a3 == 1) | 2u);
  ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  return 0LL;
}
