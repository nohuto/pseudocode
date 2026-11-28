/*
 * XREFs of ??$emplace_back@UParsingError@Diagnostics@Microsoft@@@?$vector@UParsingError@Diagnostics@Microsoft@@V?$allocator@UParsingError@Diagnostics@Microsoft@@@std@@@std@@QEAAX$$QEAUParsingError@Diagnostics@Microsoft@@@Z @ 0x180177D50
 * Callers:
 *     ?LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x180177F28 (-LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x180004930 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAUParsingError@Diagnostics@Microsoft@@PEAU123@V?$allocator@UParsingError@Diagnostics@Microsoft@@@std@@@std@@YAPEAUParsingError@Diagnostics@Microsoft@@PEAU123@00AEAU?$_Wrap_alloc@V?$allocator@UParsingError@Diagnostics@Microsoft@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x180177CA0 (--$_Uninitialized_move_al_unchecked@PEAUParsingError@Diagnostics@Microsoft@@PEAU123@V-$allocator.c)
 *     ?_Change_array@?$vector@UParsingError@Diagnostics@Microsoft@@V?$allocator@UParsingError@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUParsingError@Diagnostics@Microsoft@@_K1@Z @ 0x18017847C (-_Change_array@-$vector@UParsingError@Diagnostics@Microsoft@@V-$allocator@UParsingError@Diagnost.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::ParsingError>::emplace_back<Microsoft::Diagnostics::ParsingError>(
        __int64 *a1,
        __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 result; // rax
  __int64 v7; // r14
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rsi
  char *v11; // r15
  char *v12; // rdx

  v4 = a1[2];
  v5 = a1[1];
  if ( v4 == v5 )
  {
    v7 = (v5 - *a1) / 48;
    if ( v7 == 0x555555555555555LL )
      std::_Xlength_error("vector<T> too long");
    v8 = (v4 - *a1) / 48;
    v9 = v8 >> 1;
    if ( v8 <= 0x555555555555555LL - (v8 >> 1) )
    {
      v10 = v9 + v8;
      if ( v9 + v8 < v7 + 1 )
        v10 = v7 + 1;
    }
    else
    {
      v10 = v7 + 1;
    }
    v11 = (char *)std::_Allocate(v10, 0x30uLL, 1);
    try
    {
      v12 = &v11[48 * v7];
      if ( v12 )
      {
        *((_QWORD *)v12 + 2) = 0LL;
        *((_QWORD *)v12 + 3) = 0LL;
        *(_OWORD *)v12 = *(_OWORD *)a2;
        *((_OWORD *)v12 + 1) = *(_OWORD *)(a2 + 16);
        *(_QWORD *)(a2 + 16) = 0LL;
        *(_QWORD *)(a2 + 24) = 7LL;
        *(_WORD *)a2 = 0;
        *((_DWORD *)v12 + 8) = *(_DWORD *)(a2 + 32);
        *(_QWORD *)(v12 + 36) = *(_QWORD *)(a2 + 36);
      }
      std::_Uninitialized_move_al_unchecked<Microsoft::Diagnostics::ParsingError *,Microsoft::Diagnostics::ParsingError *,std::allocator<Microsoft::Diagnostics::ParsingError>>(
        *a1,
        a1[1],
        (__int64)v11);
    }
    catch ( ... )
    {
      std::wstring::_Tidy_deallocate((__int64)&v11[48 * v7]);
      std::_Deallocate(v11, v10, 0x30uLL);
      throw;
    }
    return std::vector<Microsoft::Diagnostics::ParsingError>::_Change_array(a1, v11, v7 + 1, v10);
  }
  else
  {
    result = 0LL;
    if ( v5 )
    {
      *(_QWORD *)(v5 + 16) = 0LL;
      *(_QWORD *)(v5 + 24) = 0LL;
      *(_OWORD *)v5 = *(_OWORD *)a2;
      *(_OWORD *)(v5 + 16) = *(_OWORD *)(a2 + 16);
      *(_QWORD *)(a2 + 16) = 0LL;
      *(_QWORD *)(a2 + 24) = 7LL;
      *(_WORD *)a2 = 0;
      *(_DWORD *)(v5 + 32) = *(_DWORD *)(a2 + 32);
      result = *(_QWORD *)(a2 + 36);
      *(_QWORD *)(v5 + 36) = result;
    }
    a1[1] += 48LL;
  }
  return result;
}
