/*
 * XREFs of ?set_EnrollEngine@Enrollment@@UEAAXPEAUIEnrollEngine@@@Z @ 0x180017040
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Enrollment::set_EnrollEngine(Enrollment *this, struct IEnrollEngine *a2)
{
  *((_QWORD *)this + 7) = a2;
}
