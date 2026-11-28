/*
 * XREFs of ?OnProgress@CFilePlaceholderCallbackCrashDetector@@UEAAJ_K0@Z @ 0x1803EAFA0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CFilePlaceholderCallbackCrashDetector::OnProgress(
        CFilePlaceholderCallbackCrashDetector *this,
        __int64 a2,
        __int64 a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 5) + 32LL))(
           *((_QWORD *)this + 5),
           a2,
           a3);
}
