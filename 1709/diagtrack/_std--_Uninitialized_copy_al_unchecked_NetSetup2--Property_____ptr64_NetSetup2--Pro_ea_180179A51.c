/*
 * XREFs of _std::_Uninitialized_copy_al_unchecked_NetSetup2::Property_____ptr64_NetSetup2::Property_____ptr64_std::allocator_NetSetup2::Property____::_1_::catch$5 @ 0x180179A51
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1800069EC (_CxxThrowException_0.c)
 *     ??$_Destroy_range@V?$allocator@VProperty@NetSetup2@@@std@@PEAVProperty@NetSetup2@@@std@@YAXPEAVProperty@NetSetup2@@0AEAU?$_Wrap_alloc@V?$allocator@VProperty@NetSetup2@@@std@@@0@@Z @ 0x1801113D4 (--$_Destroy_range@V-$allocator@VProperty@NetSetup2@@@std@@PEAVProperty@NetSetup2@@@std@@YAXPEAVP.c)
 */

void __fastcall __noreturn std::_Uninitialized_copy_al_unchecked_NetSetup2::Property_____ptr64_NetSetup2::Property_____ptr64_std::allocator_NetSetup2::Property____::_1_::catch_5(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<NetSetup2::Property>,NetSetup2::Property *>(
    *(_QWORD *)(a2 + 104),
    *(_QWORD *)(a2 + 96));
  throw;
}
