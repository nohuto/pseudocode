/*
 * XREFs of _std::vector_std::tuple_unsigned_long_unsigned_long_enum_ScenarioType__std::allocator_std::tuple_unsigned_long_unsigned_long_enum_ScenarioType_____::emplace_back_std::tuple_unsigned_long_unsigned_long_enum_ScenarioType____::_1_::catch$81 @ 0x18011ED76
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x180079AF0 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_std::tuple_unsigned_long_unsigned_long_enum_ScenarioType__std::allocator_std::tuple_unsigned_long_unsigned_long_enum_ScenarioType_____::emplace_back_std::tuple_unsigned_long_unsigned_long_enum_ScenarioType____::_1_::catch_81(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate(*(char **)(a2 + 128), *(_QWORD *)(a2 + 112), 0xCuLL);
  throw;
}
