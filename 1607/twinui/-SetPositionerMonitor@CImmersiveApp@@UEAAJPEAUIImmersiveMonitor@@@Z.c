/*
 * XREFs of ?SetPositionerMonitor@CImmersiveApp@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x1802A8390
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveApp::SetPositionerMonitor(CImmersiveApp *this, struct IImmersiveMonitor *a2)
{
  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  (*(void (__fastcall **)(char *, struct IImmersiveMonitor *, _QWORD, __int64))(*((_QWORD *)this + 1) + 456LL))(
    (char *)this + 8,
    a2,
    0LL,
    8LL);
  ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  return 0LL;
}
