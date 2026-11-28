/*
 * XREFs of ??0format_error@io@boost@@QEAA@AEBV012@@Z @ 0x1802C2D44
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall boost::io::format_error::format_error(
        boost::io::format_error *this,
        const boost::io::format_error *__that)
{
  exception::exception(this, __that);
  this->__vftable = (boost::io::format_error_vtbl *)boost::io::format_error::`vftable';
}
