/*
 * XREFs of ??0format_error@io@boost@@QEAA@AEBV012@@Z @ 0x1800E301C
 * Callers:
 *     <none>
 * Callees:
 *     ??0exception@@QEAA@AEBV0@@Z_0 @ 0x18001B9EE (--0exception@@QEAA@AEBV0@@Z_0.c)
 */

boost::io::format_error *__fastcall boost::io::format_error::format_error(
        boost::io::format_error *this,
        const struct boost::io::format_error *a2)
{
  exception::exception(this, a2);
  *(_QWORD *)this = &boost::io::format_error::`vftable';
  return this;
}
