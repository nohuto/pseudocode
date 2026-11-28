/*
 * XREFs of ??0StreamException@bond@@QEAA@AEBU01@@Z @ 0x1800E2980
 * Callers:
 *     <none>
 * Callees:
 *     ??0Exception@bond@@QEAA@AEBV01@@Z @ 0x1800E2724 (--0Exception@bond@@QEAA@AEBV01@@Z.c)
 */

const void **__fastcall bond::StreamException::StreamException(
        const void **this,
        const struct bond::StreamException *a2)
{
  bond::Exception::Exception(this, a2);
  *this = &bond::StreamException::`vftable';
  return this;
}
