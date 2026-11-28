/*
 * XREFs of _std::_Uninitialized_move_al_unchecked_Microsoft::Diagnostics::EndpointState_____ptr64_Microsoft::Diagnostics::EndpointState_____ptr64_std::allocator_Microsoft::Diagnostics::EndpointState____::_1_::catch$5 @ 0x18004DC0F
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1800069EC (_CxxThrowException_0.c)
 *     ??$_Destroy_range@V?$allocator@UEndpointState@Diagnostics@Microsoft@@@std@@PEAUEndpointState@Diagnostics@Microsoft@@@std@@YAXPEAUEndpointState@Diagnostics@Microsoft@@0AEAU?$_Wrap_alloc@V?$allocator@UEndpointState@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x18004D4AC (--$_Destroy_range@V-$allocator@UEndpointState@Diagnostics@Microsoft@@@std@@PEAUEndpointState@Dia.c)
 */

void __fastcall __noreturn std::_Uninitialized_move_al_unchecked_Microsoft::Diagnostics::EndpointState_____ptr64_Microsoft::Diagnostics::EndpointState_____ptr64_std::allocator_Microsoft::Diagnostics::EndpointState____::_1_::catch_5(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EndpointState>,Microsoft::Diagnostics::EndpointState *>(
    *(_QWORD *)(a2 + 104),
    *(_QWORD *)(a2 + 96));
  throw;
}
