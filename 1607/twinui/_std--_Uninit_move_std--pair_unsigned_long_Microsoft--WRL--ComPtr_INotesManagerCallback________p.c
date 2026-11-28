/*
 * XREFs of _std::_Uninit_move_std::pair_unsigned_long_Microsoft::WRL::ComPtr_INotesManagerCallback________ptr64_std::pair_unsigned_long_Microsoft::WRL::ComPtr_INotesManagerCallback________ptr64_std::allocator_std::pair_unsigned_long_Microsoft::WRL::ComPtr_INotesManagerCallback______std::pair_unsigned_long_Microsoft::WRL::ComPtr_INotesManagerCallback______::_1_::catch$0 @ 0x18043F9C1
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1801CDEF4 (_CxxThrowException_0.c)
 *     ??$destroy@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@?$_Wrap_alloc@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@std@@@std@@QEAAXPEAU?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@1@@Z @ 0x18043FAA8 (--$destroy@U-$pair@KV-$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@-$_Wrap_alloc@V-$al.c)
 */

void __fastcall __noreturn std::_Uninit_move_std::pair_unsigned_long_Microsoft::WRL::ComPtr_INotesManagerCallback________ptr64_std::pair_unsigned_long_Microsoft::WRL::ComPtr_INotesManagerCallback________ptr64_std::allocator_std::pair_unsigned_long_Microsoft::WRL::ComPtr_INotesManagerCallback______std::pair_unsigned_long_Microsoft::WRL::ComPtr_INotesManagerCallback______::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  __int64 i; // rbx

  for ( i = *(_QWORD *)(a2 + 88); i != *(_QWORD *)(a2 + 80); i += 16LL )
    std::_Wrap_alloc<std::allocator<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>>::destroy<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>(
      a1,
      i);
  throw;
}
