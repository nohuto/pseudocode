/*
 * XREFs of ??0format_error@io@boost@@QEAA@XZ @ 0x180266040
 * Callers:
 *     ??0bad_format_string@io@boost@@QEAA@_K0@Z @ 0x180265CFC (--0bad_format_string@io@boost@@QEAA@_K0@Z.c)
 *     ??0too_many_args@io@boost@@QEAA@_K0@Z @ 0x1802662A4 (--0too_many_args@io@boost@@QEAA@_K0@Z.c)
 *     ?str@?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x180279C4C (-str@-$basic_format@DU-$char_traits@D@std@@V-$allocator@D@2@@boost@@QEBA-AV-$basic_string@DU-$ch.c)
 * Callees:
 *     ??0exception@@QEAA@XZ_0 @ 0x1800197D8 (--0exception@@QEAA@XZ_0.c)
 */

boost::io::format_error *__fastcall boost::io::format_error::format_error(boost::io::format_error *this)
{
  exception::exception(this);
  *(_QWORD *)this = &boost::io::format_error::`vftable';
  return this;
}
