/*
 * XREFs of _std::vector_Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS_std::allocator_Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS___::emplace_back__GUID_const_&___ptr64_unsigned_int_unsigned___int64_const_&___ptr64__::_1_::catch$91 @ 0x1800913F2
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x180079AF0 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS_std::allocator_Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS___::emplace_back__GUID_const_____ptr64_unsigned_int_unsigned___int64_const_____ptr64__::_1_::catch_91(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate(*(char **)(a2 + 48), *(_QWORD *)(a2 + 112), 0x20uLL);
  throw;
}
