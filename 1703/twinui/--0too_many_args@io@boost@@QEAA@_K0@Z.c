/*
 * XREFs of ??0too_many_args@io@boost@@QEAA@_K0@Z @ 0x1802C2ED8
 * Callers:
 *     ??$distribute@DU?$char_traits@D@std@@V?$allocator@D@2@AEBQEBD@detail@io@boost@@YAXAEAV?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@2@AEBQEBD@Z @ 0x1802BD82C (--$distribute@DU-$char_traits@D@std@@V-$allocator@D@2@AEBQEBD@detail@io@boost@@YAXAEAV-$basic_fo.c)
 *     ??$distribute@DU?$char_traits@D@std@@V?$allocator@D@2@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@@detail@io@boost@@YAXAEAV?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@2@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1802BD904 (--$distribute@DU-$char_traits@D@std@@V-$allocator@D@2@AEBV-$basic_string@DU-$char_traits@D@std@@.c)
 * Callees:
 *     <none>
 */

void __fastcall boost::io::too_many_args::too_many_args(
        boost::io::too_many_args *this,
        unsigned __int64 cur,
        unsigned __int64 expected)
{
  exception::exception(this);
  this->cur_ = cur;
  this->__vftable = (boost::io::too_many_args_vtbl *)boost::io::too_many_args::`vftable';
  this->expected_ = expected;
}
