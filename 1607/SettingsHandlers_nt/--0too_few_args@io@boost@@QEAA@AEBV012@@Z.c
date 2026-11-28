/*
 * XREFs of ??0too_few_args@io@boost@@QEAA@AEBV012@@Z @ 0x18026621C
 * Callers:
 *     ??$enable_error_info@Vtoo_few_args@io@boost@@@boost@@YA?AU?$error_info_injector@Vtoo_few_args@io@boost@@@exception_detail@0@AEBVtoo_few_args@io@0@@Z @ 0x18025DF34 (--$enable_error_info@Vtoo_few_args@io@boost@@@boost@@YA-AU-$error_info_injector@Vtoo_few_args@io.c)
 *     ??0?$error_info_injector@Vtoo_few_args@io@boost@@@exception_detail@boost@@QEAA@AEBU012@@Z @ 0x180265294 (--0-$error_info_injector@Vtoo_few_args@io@boost@@@exception_detail@boost@@QEAA@AEBU012@@Z.c)
 * Callees:
 *     ??0format_error@io@boost@@QEAA@AEBV012@@Z @ 0x180266018 (--0format_error@io@boost@@QEAA@AEBV012@@Z.c)
 */

boost::io::too_few_args *__fastcall boost::io::too_few_args::too_few_args(
        boost::io::too_few_args *this,
        const struct boost::io::too_few_args *a2)
{
  boost::io::format_error::format_error(this, a2);
  *(_QWORD *)this = &boost::io::too_few_args::`vftable';
  *((_QWORD *)this + 3) = *((_QWORD *)a2 + 3);
  *((_QWORD *)this + 4) = *((_QWORD *)a2 + 4);
  return this;
}
