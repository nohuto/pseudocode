/*
 * XREFs of _std::_Uninit_move_wistd::unique_ptr__ITEMID_CHILD_wil::cotaskmem_deleter______ptr64_wistd::unique_ptr__ITEMID_CHILD_wil::cotaskmem_deleter______ptr64_std::allocator_wistd::unique_ptr__ITEMID_CHILD_wil::cotaskmem_deleter____wistd::unique_ptr__ITEMID_CHILD_wil::cotaskmem_deleter____::_1_::catch$0 @ 0x1801E1CE0
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18013B9DC (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::_Uninit_move_wistd::unique_ptr__ITEMID_CHILD_wil::cotaskmem_deleter______ptr64_wistd::unique_ptr__ITEMID_CHILD_wil::cotaskmem_deleter______ptr64_std::allocator_wistd::unique_ptr__ITEMID_CHILD_wil::cotaskmem_deleter____wistd::unique_ptr__ITEMID_CHILD_wil::cotaskmem_deleter____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  LPVOID *i; // rbx

  for ( i = *(LPVOID **)(a2 + 88); i != *(LPVOID **)(a2 + 80); ++i )
  {
    if ( *i )
      CoTaskMemFree(*i);
  }
  throw;
}
