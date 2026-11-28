/*
 * XREFs of ?IncrementGhostAnimationWaitCount@CImmersiveApp@@UEAAJI@Z @ 0x1802A6D60
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveApp::IncrementGhostAnimationWaitCount(CImmersiveApp *this, unsigned int a2)
{
  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  LODWORD(this) = (*(__int64 (__fastcall **)(char *, _QWORD))(*((_QWORD *)this + 1) + 376LL))((char *)this + 8, a2);
  ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  return (unsigned int)this;
}
