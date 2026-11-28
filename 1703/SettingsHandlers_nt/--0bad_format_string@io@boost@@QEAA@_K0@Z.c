/*
 * XREFs of ??0bad_format_string@io@boost@@QEAA@_K0@Z @ 0x1800E2C08
 * Callers:
 *     ??$upper_bound_from_fstring@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$ctype@D@2@@detail@io@boost@@YAHAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@DAEBV?$ctype@D@4@E@Z @ 0x1800DFFFC (--$upper_bound_from_fstring@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$cty.c)
 *     ?maybe_throw_exception@detail@io@boost@@YAXE_K0@Z @ 0x1800EFEAC (-maybe_throw_exception@detail@io@boost@@YAXE_K0@Z.c)
 *     ?parse@?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@QEAAAEAV12@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800F0314 (-parse@-$basic_format@DU-$char_traits@D@std@@V-$allocator@D@2@@boost@@QEAAAEAV12@AEBV-$basic_str.c)
 * Callees:
 *     ??0exception@@QEAA@XZ_0 @ 0x18001B9DC (--0exception@@QEAA@XZ_0.c)
 */

boost::io::bad_format_string *__fastcall boost::io::bad_format_string::bad_format_string(
        boost::io::bad_format_string *this,
        __int64 a2,
        __int64 a3)
{
  boost::io::bad_format_string *result; // rax

  exception::exception(this);
  *((_QWORD *)this + 3) = a2;
  *(_QWORD *)this = &boost::io::bad_format_string::`vftable';
  result = this;
  *((_QWORD *)this + 4) = a3;
  return result;
}
