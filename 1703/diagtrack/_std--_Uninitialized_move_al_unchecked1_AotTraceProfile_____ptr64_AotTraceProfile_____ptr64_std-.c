/*
 * XREFs of _std::_Uninitialized_move_al_unchecked1_AotTraceProfile_____ptr64_AotTraceProfile_____ptr64_std::allocator_AotTraceProfile____::_1_::catch$8 @ 0x180123DE4
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180079AF0 (_CxxThrowException_0.c)
 *     ??$_Destroy_range@V?$allocator@UAotTraceProfile@@@std@@PEAUAotTraceProfile@@@std@@YAXPEAUAotTraceProfile@@0AEAU?$_Wrap_alloc@V?$allocator@UAotTraceProfile@@@std@@@0@@Z @ 0x1801235D4 (--$_Destroy_range@V-$allocator@UAotTraceProfile@@@std@@PEAUAotTraceProfile@@@std@@YAXPEAUAotTrac.c)
 */

void __fastcall __noreturn std::_Uninitialized_move_al_unchecked1_AotTraceProfile_____ptr64_AotTraceProfile_____ptr64_std::allocator_AotTraceProfile____::_1_::catch_8(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<AotTraceProfile>,AotTraceProfile *>(
    *(std::_Ref_count_base ***)(a2 + 88),
    *(std::_Ref_count_base ***)(a2 + 80));
  throw;
}
