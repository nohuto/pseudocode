/*
 * XREFs of ?SetProgressFeedback@CSimpleReconcileInitiator@@UEAAJKK@Z @ 0x1805182F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CSimpleReconcileInitiator::SetProgressFeedback(
        CSimpleReconcileInitiator *this,
        unsigned int a2,
        unsigned int a3)
{
  __int64 (__fastcall *v3)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 result; // rax

  v3 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))*((_QWORD *)this + 3);
  result = 0LL;
  if ( v3 )
    return v3(*((_QWORD *)this + 2), a2, a3);
  return result;
}
