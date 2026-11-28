/*
 * XREFs of _std::_Uninitialized_move_al_unchecked_Microsoft::Diagnostics::SignatureRequest_____ptr64_Microsoft::Diagnostics::SignatureRequest_____ptr64_std::allocator_Microsoft::Diagnostics::SignatureRequest____::_1_::catch$24 @ 0x18005EEC5
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1800069EC (_CxxThrowException_0.c)
 *     ??$_Destroy_range@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@PEAUSignatureRequest@Diagnostics@Microsoft@@@std@@YAXPEAUSignatureRequest@Diagnostics@Microsoft@@0AEAU?$_Wrap_alloc@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x18005E4CC (--$_Destroy_range@V-$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@PEAUSignatureReque.c)
 */

void __fastcall __noreturn std::_Uninitialized_move_al_unchecked_Microsoft::Diagnostics::SignatureRequest_____ptr64_Microsoft::Diagnostics::SignatureRequest_____ptr64_std::allocator_Microsoft::Diagnostics::SignatureRequest____::_1_::catch_24(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::SignatureRequest>,Microsoft::Diagnostics::SignatureRequest *>(
    *(_QWORD *)(a2 + 88),
    *(_QWORD *)(a2 + 80));
  throw;
}
