/*
 * XREFs of ??$_Uninitialized_move_al_unchecked@PEAUMatchedTrigger@Diagnostics@Microsoft@@PEAU123@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@YAPEAUMatchedTrigger@Diagnostics@Microsoft@@PEAU123@00AEAU?$_Wrap_alloc@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x1800D09F8
 * Callers:
 *     ??$emplace_back@UMatchedTrigger@Diagnostics@Microsoft@@@?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@QEAAX$$QEAUMatchedTrigger@Diagnostics@Microsoft@@@Z @ 0x1800D1180 (--$emplace_back@UMatchedTrigger@Diagnostics@Microsoft@@@-$vector@UMatchedTrigger@Diagnostics@Mic.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Uninitialized_move_al_unchecked<Microsoft::Diagnostics::MatchedTrigger *,Microsoft::Diagnostics::MatchedTrigger *,std::allocator<Microsoft::Diagnostics::MatchedTrigger>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rcx
  std::_Ref_count_base **v5; // [rsp+50h] [rbp+18h]
  std::_Ref_count_base **v6; // [rsp+58h] [rbp+20h]

  v5 = (std::_Ref_count_base **)a3;
  v6 = (std::_Ref_count_base **)a3;
  try
  {
    if ( a1 != a2 )
    {
      v3 = a1 + 8;
      do
      {
        if ( a3 )
        {
          *(_QWORD *)a3 = *(_QWORD *)(v3 - 8);
          *(_QWORD *)(a3 + 8) = *(_QWORD *)v3;
          *(_QWORD *)(v3 - 8) = 0LL;
          *(_QWORD *)v3 = 0LL;
          *(_BYTE *)(a3 + 16) = *(_BYTE *)(v3 + 8);
          *(_DWORD *)(a3 + 20) = *(_DWORD *)(v3 + 12);
        }
        a3 += 24LL;
        v5 = (std::_Ref_count_base **)a3;
        v3 += 24LL;
      }
      while ( v3 - 8 != a2 );
    }
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::MatchedTrigger>,Microsoft::Diagnostics::MatchedTrigger *>(
      v6,
      v5);
    throw;
  }
  return a3;
}
