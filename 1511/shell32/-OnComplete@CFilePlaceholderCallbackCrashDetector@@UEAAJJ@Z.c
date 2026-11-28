/*
 * XREFs of ?OnComplete@CFilePlaceholderCallbackCrashDetector@@UEAAJJ@Z @ 0x1803EAE70
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CFilePlaceholderCallbackCrashDetector::OnComplete(
        CFilePlaceholderCallbackCrashDetector *this,
        unsigned int a2)
{
  __int64 v2; // rdi

  v2 = *((_QWORD *)this + 5);
  *((_BYTE *)this + 48) = 1;
  return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 40LL))(v2, a2);
}
