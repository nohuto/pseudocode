/*
 * XREFs of _std::_Uninit_move_BASELANGUAGETYPE_____ptr64_BASELANGUAGETYPE_____ptr64_std::allocator_BASELANGUAGETYPE__BASELANGUAGETYPE__::_1_::catch$0 @ 0x18022DDD0
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000E47C (_CxxThrowException_0.c)
 *     ?_Tidy@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x1801753F0 (-_Tidy@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$.c)
 */

void __fastcall __noreturn std::_Uninit_move_BASELANGUAGETYPE_____ptr64_BASELANGUAGETYPE_____ptr64_std::allocator_BASELANGUAGETYPE__BASELANGUAGETYPE__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  __int64 i; // rbx

  for ( i = *(_QWORD *)(a2 + 104); i != *(_QWORD *)(a2 + 96); i += 200LL )
    std::vector<std::wstring const>::_Tidy((void **)(i + 176));
  throw;
}
