/*
 * XREFs of ??$_Destroy_range@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@PEAUMatchedTrigger@Diagnostics@Microsoft@@@std@@YAXPEAUMatchedTrigger@Diagnostics@Microsoft@@0AEAU?$_Wrap_alloc@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x1800F5D60
 * Callers:
 *     _std::_Uninitialized_move_al_unchecked1_Microsoft::Diagnostics::MatchedTrigger_____ptr64_Microsoft::Diagnostics::MatchedTrigger_____ptr64_std::allocator_Microsoft::Diagnostics::MatchedTrigger____::_1_::catch$7 @ 0x18011152B (_std--_Uninitialized_move_al_unchecked1_Microsoft--Diagnostics--MatchedTrigger_____ptr64_Microso.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

std::_Ref_count_base **__fastcall std::_Destroy_range<std::allocator<Microsoft::Diagnostics::MatchedTrigger>,Microsoft::Diagnostics::MatchedTrigger *>(
        std::_Ref_count_base **a1,
        std::_Ref_count_base **a2)
{
  std::_Ref_count_base **v3; // rbx
  std::_Ref_count_base **result; // rax

  if ( a1 != a2 )
  {
    v3 = a1 + 1;
    do
    {
      if ( *v3 )
        std::_Ref_count_base::_Decref(*v3);
      v3 += 3;
      result = v3 - 1;
    }
    while ( v3 - 1 != a2 );
  }
  return result;
}
