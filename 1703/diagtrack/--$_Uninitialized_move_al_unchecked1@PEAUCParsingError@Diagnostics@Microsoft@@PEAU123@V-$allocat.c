/*
 * XREFs of ??$_Uninitialized_move_al_unchecked1@PEAUCParsingError@Diagnostics@Microsoft@@PEAU123@V?$allocator@UCParsingError@Diagnostics@Microsoft@@@std@@@std@@YAPEAUCParsingError@Diagnostics@Microsoft@@PEAU123@00AEAU?$_Wrap_alloc@V?$allocator@UCParsingError@Diagnostics@Microsoft@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x18016F91C
 * Callers:
 *     ??$emplace_back@UCParsingError@Diagnostics@Microsoft@@@?$vector@UCParsingError@Diagnostics@Microsoft@@V?$allocator@UCParsingError@Diagnostics@Microsoft@@@std@@@std@@QEAAX$$QEAUCParsingError@Diagnostics@Microsoft@@@Z @ 0x18016F9B8 (--$emplace_back@UCParsingError@Diagnostics@Microsoft@@@-$vector@UCParsingError@Diagnostics@Micro.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180046ED0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 */

__int64 __fastcall std::_Uninitialized_move_al_unchecked1<Microsoft::Diagnostics::CParsingError *,Microsoft::Diagnostics::CParsingError *,std::allocator<Microsoft::Diagnostics::CParsingError>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rbx
  __int64 v5; // rdi
  __int64 v7; // [rsp+50h] [rbp+18h]

  v7 = a3;
  v3 = a3;
  v5 = a1;
  try
  {
    if ( a1 != a2 )
    {
      do
      {
        if ( v3 )
        {
          std::wstring::wstring((_QWORD *)v3, (_QWORD *)v5);
          *(_DWORD *)(v3 + 32) = *(_DWORD *)(v5 + 32);
          *(_QWORD *)(v3 + 36) = *(_QWORD *)(v5 + 36);
        }
        v3 += 48LL;
        v7 = v3;
        v5 += 48LL;
      }
      while ( v5 != a2 );
    }
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::CParsingError>,Microsoft::Diagnostics::CParsingError *>(
      a3,
      v7);
    throw;
  }
  return v3;
}
