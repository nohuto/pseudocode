/*
 * XREFs of ??0CoreException@bond@@QEAA@AEBU01@@Z @ 0x1802656F4
 * Callers:
 *     <none>
 * Callees:
 *     ??0Exception@bond@@QEAA@AEBV01@@Z @ 0x18026576C (--0Exception@bond@@QEAA@AEBV01@@Z.c)
 */

bond::CoreException *__fastcall bond::CoreException::CoreException(
        bond::CoreException *this,
        const struct bond::CoreException *a2)
{
  bond::Exception::Exception(this, a2);
  *(_QWORD *)this = &bond::CoreException::`vftable';
  return this;
}
