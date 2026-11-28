/*
 * XREFs of ??0bad_format_string@io@boost@@QEAA@_K0@Z @ 0x1802C2A70
 * Callers:
 *     ??$upper_bound_from_fstring@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$ctype@D@2@@detail@io@boost@@YAHAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@DAEBV?$ctype@D@4@E@Z @ 0x1802C04E0 (--$upper_bound_from_fstring@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$cty.c)
 *     ?maybe_throw_exception@detail@io@boost@@YAXE_K0@Z @ 0x1802CEDF4 (-maybe_throw_exception@detail@io@boost@@YAXE_K0@Z.c)
 *     ?parse@?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@QEAAAEAV12@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1802CF114 (-parse@-$basic_format@DU-$char_traits@D@std@@V-$allocator@D@2@@boost@@QEAAAEAV12@AEBV-$basic_str.c)
 * Callees:
 *     <none>
 */

void __fastcall boost::io::bad_format_string::bad_format_string(
        boost::io::bad_format_string *this,
        unsigned __int64 pos,
        unsigned __int64 size)
{
  exception::exception(this);
  this->pos_ = pos;
  this->__vftable = (boost::io::bad_format_string_vtbl *)boost::io::bad_format_string::`vftable';
  this->next_ = size;
}
