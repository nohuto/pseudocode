/*
 * XREFs of ??$sp_deleter_construct@DD@detail@boost@@YAXPEAV?$shared_ptr@D@1@PEAD@Z @ 0x1800434DC
 * Callers:
 *     ??$allocate_array@DV?$allocator@D@std@@@sfl@@YA?AV?$shared_ptr@D@boost@@AEBV?$allocator@D@std@@_K@Z @ 0x18025D6A4 (--$allocate_array@DV-$allocator@D@std@@@sfl@@YA-AV-$shared_ptr@D@boost@@AEBV-$allocator@D@std@@_.c)
 *     ??0?$basic_oaltstringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@io@boost@@QEAA@PEAV?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@12@@Z @ 0x180263D44 (--0-$basic_oaltstringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@io@boost@@QEAA@PEAV-$basic_.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall boost::detail::sp_deleter_construct<char,char>(__int64 a1, __int64 a2)
{
  return boost::detail::sp_enable_shared_from_this(a1, a2, a2);
}
