/*
 * XREFs of ??$_Uninitialized_move_al_unchecked1@PEAUMatchedTrigger@Diagnostics@Microsoft@@PEAU123@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@YAPEAUMatchedTrigger@Diagnostics@Microsoft@@PEAU123@00AEAU?$_Wrap_alloc@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x1801114D0
 * Callers:
 *     ??$emplace_back@UMatchedTrigger@Diagnostics@Microsoft@@@?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@QEAAX$$QEAUMatchedTrigger@Diagnostics@Microsoft@@@Z @ 0x180111AE4 (--$emplace_back@UMatchedTrigger@Diagnostics@Microsoft@@@-$vector@UMatchedTrigger@Diagnostics@Mic.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Uninitialized_move_al_unchecked1<Microsoft::Diagnostics::MatchedTrigger *,Microsoft::Diagnostics::MatchedTrigger *,std::allocator<Microsoft::Diagnostics::MatchedTrigger>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  std::_Ref_count_base **v4; // [rsp+50h] [rbp+18h]
  std::_Ref_count_base **v5; // [rsp+58h] [rbp+20h]

  v4 = (std::_Ref_count_base **)a3;
  v5 = (std::_Ref_count_base **)a3;
  try
  {
    while ( a1 != a2 )
    {
      if ( a3 )
      {
        *(_QWORD *)a3 = *(_QWORD *)a1;
        *(_QWORD *)(a3 + 8) = *(_QWORD *)(a1 + 8);
        *(_QWORD *)a1 = 0LL;
        *(_QWORD *)(a1 + 8) = 0LL;
        *(_BYTE *)(a3 + 16) = *(_BYTE *)(a1 + 16);
      }
      a3 += 24LL;
      v4 = (std::_Ref_count_base **)a3;
      a1 += 24LL;
    }
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::MatchedTrigger>,Microsoft::Diagnostics::MatchedTrigger *>(
      v5,
      v4);
    throw;
  }
  return a3;
}
