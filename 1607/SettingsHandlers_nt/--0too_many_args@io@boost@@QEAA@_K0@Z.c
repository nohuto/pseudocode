/*
 * XREFs of ??0too_many_args@io@boost@@QEAA@_K0@Z @ 0x1802662A4
 * Callers:
 *     ??$distribute@DU?$char_traits@D@std@@V?$allocator@D@2@AEBQEBD@detail@io@boost@@YAXAEAV?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@2@AEBQEBD@Z @ 0x18025DC3C (--$distribute@DU-$char_traits@D@std@@V-$allocator@D@2@AEBQEBD@detail@io@boost@@YAXAEAV-$basic_fo.c)
 *     ??$distribute@DU?$char_traits@D@std@@V?$allocator@D@2@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@@detail@io@boost@@YAXAEAV?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@2@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18025DD18 (--$distribute@DU-$char_traits@D@std@@V-$allocator@D@2@AEBV-$basic_string@DU-$char_traits@D@std@@.c)
 * Callees:
 *     ??0format_error@io@boost@@QEAA@XZ @ 0x180266040 (--0format_error@io@boost@@QEAA@XZ.c)
 */

boost::io::too_many_args *__fastcall boost::io::too_many_args::too_many_args(
        boost::io::too_many_args *this,
        __int64 a2,
        __int64 a3)
{
  boost::io::too_many_args *result; // rax

  boost::io::format_error::format_error(this);
  *((_QWORD *)this + 3) = a2;
  *(_QWORD *)this = &boost::io::too_many_args::`vftable';
  result = this;
  *((_QWORD *)this + 4) = a3;
  return result;
}
