/*
 * XREFs of ?set_EnrollEngine@EnrollmentInfoEnumerator@@UEAAXPEAUIEnrollEngine@@@Z @ 0x180017020
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall EnrollmentInfoEnumerator::set_EnrollEngine(EnrollmentInfoEnumerator *this, struct IEnrollEngine *a2)
{
  *((_QWORD *)this + 3) = a2;
}
