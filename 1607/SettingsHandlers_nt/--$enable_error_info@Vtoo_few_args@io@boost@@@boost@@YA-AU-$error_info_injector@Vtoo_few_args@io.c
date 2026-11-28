/*
 * XREFs of ??$enable_error_info@Vtoo_few_args@io@boost@@@boost@@YA?AU?$error_info_injector@Vtoo_few_args@io@boost@@@exception_detail@0@AEBVtoo_few_args@io@0@@Z @ 0x18025DF34
 * Callers:
 *     ?str@?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x180279C4C (-str@-$basic_format@DU-$char_traits@D@std@@V-$allocator@D@2@@boost@@QEBA-AV-$basic_string@DU-$ch.c)
 * Callees:
 *     ??0too_few_args@io@boost@@QEAA@AEBV012@@Z @ 0x18026621C (--0too_few_args@io@boost@@QEAA@AEBV012@@Z.c)
 */

__int64 __fastcall boost::enable_error_info<boost::io::too_few_args>(
        __int64 a1,
        const struct boost::io::too_few_args *a2)
{
  boost::io::too_few_args::too_few_args((boost::io::too_few_args *)a1, a2);
  *(_QWORD *)(a1 + 40) = &boost::exception::`vftable';
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_DWORD *)(a1 + 72) = -1;
  *(_QWORD *)a1 = &boost::exception_detail::error_info_injector<boost::io::too_few_args>::`vftable'{for `boost::io::too_few_args'};
  *(_QWORD *)(a1 + 40) = &boost::exception_detail::error_info_injector<boost::io::too_few_args>::`vftable'{for `boost::exception'};
  return a1;
}
