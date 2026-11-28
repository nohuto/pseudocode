/*
 * XREFs of ??$_Uninitialized_move_al_unchecked@PEAUParsingError@Diagnostics@Microsoft@@PEAU123@V?$allocator@UParsingError@Diagnostics@Microsoft@@@std@@@std@@YAPEAUParsingError@Diagnostics@Microsoft@@PEAU123@00AEAU?$_Wrap_alloc@V?$allocator@UParsingError@Diagnostics@Microsoft@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x180177CA0
 * Callers:
 *     ??$emplace_back@UParsingError@Diagnostics@Microsoft@@@?$vector@UParsingError@Diagnostics@Microsoft@@V?$allocator@UParsingError@Diagnostics@Microsoft@@@std@@@std@@QEAAX$$QEAUParsingError@Diagnostics@Microsoft@@@Z @ 0x180177D50 (--$emplace_back@UParsingError@Diagnostics@Microsoft@@@-$vector@UParsingError@Diagnostics@Microso.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Uninitialized_move_al_unchecked<Microsoft::Diagnostics::ParsingError *,Microsoft::Diagnostics::ParsingError *,std::allocator<Microsoft::Diagnostics::ParsingError>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // r9
  __int64 v4; // rcx
  __int64 v6; // [rsp+50h] [rbp+18h]
  __int64 v7; // [rsp+58h] [rbp+20h]

  v6 = a3;
  v7 = a3;
  try
  {
    if ( a1 != a2 )
    {
      v3 = a1 + 24;
      v4 = a1 - a3;
      do
      {
        if ( a3 )
        {
          *(_QWORD *)(a3 + 16) = 0LL;
          *(_QWORD *)(a3 + 24) = 0LL;
          *(_OWORD *)a3 = *(_OWORD *)(v4 + a3);
          *(_OWORD *)(a3 + 16) = *(_OWORD *)(v4 + a3 + 16);
          *(_QWORD *)(v3 - 8) = 0LL;
          *(_QWORD *)v3 = 7LL;
          *(_WORD *)(v4 + a3) = 0;
          *(_DWORD *)(a3 + 32) = *(_DWORD *)(v3 + 8);
          *(_QWORD *)(a3 + 36) = *(_QWORD *)(v3 + 12);
        }
        a3 += 48LL;
        v6 = a3;
        v3 += 48LL;
      }
      while ( v4 + a3 != a2 );
    }
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::ParsingError>,Microsoft::Diagnostics::ParsingError *>(
      v7,
      v6);
    throw;
  }
  return a3;
}
