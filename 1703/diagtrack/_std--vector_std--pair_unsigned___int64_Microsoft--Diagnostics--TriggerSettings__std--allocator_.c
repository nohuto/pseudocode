/*
 * XREFs of _std::vector_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings__std::allocator_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings_____::emplace_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings____::_1_::catch$118 @ 0x18008F385
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x180079AF0 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings__std::allocator_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings_____::emplace_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings____::_1_::catch_118(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate(*(char **)(a2 + 56), *(_QWORD *)(a2 + 176), 0x20uLL);
  throw;
}
