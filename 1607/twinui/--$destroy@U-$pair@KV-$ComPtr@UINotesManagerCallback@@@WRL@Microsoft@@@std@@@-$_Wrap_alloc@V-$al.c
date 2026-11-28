/*
 * XREFs of ??$destroy@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@?$_Wrap_alloc@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@std@@@std@@QEAAXPEAU?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@1@@Z @ 0x18043FAA8
 * Callers:
 *     _std::_Uninit_copy_std::pair_unsigned_long_Microsoft::WRL::ComPtr_INotesManagerCallback________ptr64_std::pair_unsigned_long_Microsoft::WRL::ComPtr_INotesManagerCallback________ptr64_std::allocator_std::pair_unsigned_long_Microsoft::WRL::ComPtr_INotesManagerCallback________::_1_::catch$0 @ 0x18043F819 (_std--_Uninit_copy_std--pair_unsigned_long_Microsoft--WRL--ComPtr_INotesManagerCallback________p.c)
 *     _std::_Uninit_move_std::pair_unsigned_long_Microsoft::WRL::ComPtr_INotesManagerCallback________ptr64_std::pair_unsigned_long_Microsoft::WRL::ComPtr_INotesManagerCallback________ptr64_std::allocator_std::pair_unsigned_long_Microsoft::WRL::ComPtr_INotesManagerCallback______std::pair_unsigned_long_Microsoft::WRL::ComPtr_INotesManagerCallback______::_1_::catch$0 @ 0x18043F9C1 (_std--_Uninit_move_std--pair_unsigned_long_Microsoft--WRL--ComPtr_INotesManagerCallback________p.c)
 *     ?_Destroy@?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@IEAAXPEAU?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@2@0@Z @ 0x180448808 (-_Destroy@-$vector@U-$pair@KV-$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V-$allocator.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall std::_Wrap_alloc<std::allocator<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>>::destroy<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *(_QWORD *)(a2 + 8);
  if ( v2 )
  {
    *(_QWORD *)(a2 + 8) = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return result;
}
