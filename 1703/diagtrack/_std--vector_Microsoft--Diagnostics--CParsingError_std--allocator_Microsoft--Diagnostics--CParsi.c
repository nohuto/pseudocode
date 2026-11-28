/*
 * XREFs of _std::vector_Microsoft::Diagnostics::CParsingError_std::allocator_Microsoft::Diagnostics::CParsingError___::emplace_back_Microsoft::Diagnostics::CParsingError__::_1_::catch$82 @ 0x18016FB04
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x180079AF0 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::CParsingError_std::allocator_Microsoft::Diagnostics::CParsingError___::emplace_back_Microsoft::Diagnostics::CParsingError__::_1_::catch_82(
        __int64 a1,
        __int64 a2)
{
  std::wstring::_Tidy_deallocate_only(*(_QWORD *)(a2 + 136) + 48LL * *(_QWORD *)(a2 + 128));
  std::_Deallocate(*(char **)(a2 + 136), *(_QWORD *)(a2 + 112), 0x30uLL);
  throw;
}
