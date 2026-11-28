/*
 * XREFs of ??0format_error@io@boost@@QEAA@AEBV012@@Z @ 0x1803C064C
 * Callers:
 *     ??0bad_format_string@io@boost@@QEAA@AEBV012@@Z @ 0x1803C0304 (--0bad_format_string@io@boost@@QEAA@AEBV012@@Z.c)
 *     ??0too_few_args@io@boost@@QEAA@AEBV012@@Z @ 0x1803C0898 (--0too_few_args@io@boost@@QEAA@AEBV012@@Z.c)
 *     ??0too_many_args@io@boost@@QEAA@AEBV012@@Z @ 0x1803C08DC (--0too_many_args@io@boost@@QEAA@AEBV012@@Z.c)
 * Callees:
 *     <none>
 */

boost::io::format_error *__fastcall boost::io::format_error::format_error(
        boost::io::format_error *this,
        const struct boost::io::format_error *a2)
{
  exception::exception(this, a2);
  *(_QWORD *)this = &boost::io::format_error::`vftable';
  return this;
}
