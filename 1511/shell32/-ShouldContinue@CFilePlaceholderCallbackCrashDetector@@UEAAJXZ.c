/*
 * XREFs of ?ShouldContinue@CFilePlaceholderCallbackCrashDetector@@UEAAJXZ @ 0x1803EB0A0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CFilePlaceholderCallbackCrashDetector::ShouldContinue(CFilePlaceholderCallbackCrashDetector *this)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 5) + 24LL))(*((_QWORD *)this + 5));
}
