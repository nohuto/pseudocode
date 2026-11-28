/*
 * XREFs of ??0StreamException@bond@@QEAA@AEBU01@@Z @ 0x1802990D0
 * Callers:
 *     <none>
 * Callees:
 *     ??0Exception@bond@@QEAA@AEBV01@@Z @ 0x180299140 (--0Exception@bond@@QEAA@AEBV01@@Z.c)
 */

void __fastcall bond::StreamException::StreamException(
        bond::StreamException *this,
        const bond::StreamException *__that)
{
  bond::Exception::Exception(this, __that);
  this->__vftable = (bond::StreamException_vtbl *)bond::StreamException::`vftable';
}
