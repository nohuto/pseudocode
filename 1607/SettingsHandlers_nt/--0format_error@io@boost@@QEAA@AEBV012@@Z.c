/*
 * XREFs of ??0format_error@io@boost@@QEAA@AEBV012@@Z @ 0x180266018
 * Callers:
 *     ??0bad_format_string@io@boost@@QEAA@AEBV012@@Z @ 0x180265CB8 (--0bad_format_string@io@boost@@QEAA@AEBV012@@Z.c)
 *     ??0too_few_args@io@boost@@QEAA@AEBV012@@Z @ 0x18026621C (--0too_few_args@io@boost@@QEAA@AEBV012@@Z.c)
 *     ??0too_many_args@io@boost@@QEAA@AEBV012@@Z @ 0x180266260 (--0too_many_args@io@boost@@QEAA@AEBV012@@Z.c)
 * Callees:
 *     ??0exception@@QEAA@AEBV0@@Z_0 @ 0x1800197FC (--0exception@@QEAA@AEBV0@@Z_0.c)
 */

boost::io::format_error *__fastcall boost::io::format_error::format_error(
        boost::io::format_error *this,
        const struct boost::io::format_error *a2)
{
  exception::exception(this, a2);
  *(_QWORD *)this = &boost::io::format_error::`vftable';
  return this;
}
