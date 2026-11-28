/*
 * XREFs of ??0format_error@io@boost@@QEAA@XZ @ 0x1803C0674
 * Callers:
 *     ??0bad_format_string@io@boost@@QEAA@_K0@Z @ 0x1803C0348 (--0bad_format_string@io@boost@@QEAA@_K0@Z.c)
 *     ??0too_many_args@io@boost@@QEAA@_K0@Z @ 0x1803C0920 (--0too_many_args@io@boost@@QEAA@_K0@Z.c)
 *     ?str@?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x1803D63BC (-str@-$basic_format@DU-$char_traits@D@std@@V-$allocator@D@2@@boost@@QEBA-AV-$basic_string@DU-$ch.c)
 * Callees:
 *     <none>
 */

boost::io::format_error *__fastcall boost::io::format_error::format_error(boost::io::format_error *this)
{
  exception::exception(this);
  *(_QWORD *)this = &boost::io::format_error::`vftable';
  return this;
}
