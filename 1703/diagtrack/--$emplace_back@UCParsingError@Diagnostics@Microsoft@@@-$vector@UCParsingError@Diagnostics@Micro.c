/*
 * XREFs of ??$emplace_back@UCParsingError@Diagnostics@Microsoft@@@?$vector@UCParsingError@Diagnostics@Microsoft@@V?$allocator@UCParsingError@Diagnostics@Microsoft@@@std@@@std@@QEAAX$$QEAUCParsingError@Diagnostics@Microsoft@@@Z @ 0x18016F9B8
 * Callers:
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x18016FB50 (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180046ED0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800699AC (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ??$_Uninitialized_move_al_unchecked1@PEAUCParsingError@Diagnostics@Microsoft@@PEAU123@V?$allocator@UCParsingError@Diagnostics@Microsoft@@@std@@@std@@YAPEAUCParsingError@Diagnostics@Microsoft@@PEAU123@00AEAU?$_Wrap_alloc@V?$allocator@UCParsingError@Diagnostics@Microsoft@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x18016F91C (--$_Uninitialized_move_al_unchecked1@PEAUCParsingError@Diagnostics@Microsoft@@PEAU123@V-$allocat.c)
 *     ?_Change_array@?$vector@UCParsingError@Diagnostics@Microsoft@@V?$allocator@UCParsingError@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUCParsingError@Diagnostics@Microsoft@@_K1@Z @ 0x1801700AC (-_Change_array@-$vector@UCParsingError@Diagnostics@Microsoft@@V-$allocator@UCParsingError@Diagno.c)
 */

void __fastcall std::vector<Microsoft::Diagnostics::CParsingError>::emplace_back<Microsoft::Diagnostics::CParsingError>(
        __int64 *a1,
        __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rdi
  __int64 v6; // r14
  unsigned __int64 v7; // r12
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rdi
  char *v11; // rax
  __int64 v12; // r15
  char *v13; // r14
  __int64 v14; // [rsp+80h] [rbp+18h]
  char *v15; // [rsp+88h] [rbp+20h]

  v4 = a1[2];
  v5 = a1[1];
  if ( v4 == v5 )
  {
    v6 = (v5 - *a1) / 48;
    v14 = v6;
    if ( v6 == 0x555555555555555LL )
      std::_Xlength_error("vector<T> too long");
    v7 = v6 + 1;
    v8 = (v4 - *a1) / 48;
    v9 = v8 >> 1;
    if ( v8 <= 0x555555555555555LL - (v8 >> 1) )
    {
      v10 = v9 + v8;
      if ( v9 + v8 < v7 )
        v10 = v6 + 1;
    }
    else
    {
      v10 = v6 + 1;
    }
    v11 = (char *)std::_Allocate(v10, 0x30uLL);
    v12 = (__int64)v11;
    v15 = v11;
    try
    {
      v13 = &v11[48 * v6];
      if ( v13 )
      {
        std::wstring::wstring(v13, (_QWORD *)a2);
        *((_DWORD *)v13 + 8) = *(_DWORD *)(a2 + 32);
        *(_QWORD *)(v13 + 36) = *(_QWORD *)(a2 + 36);
      }
      std::_Uninitialized_move_al_unchecked1<Microsoft::Diagnostics::CParsingError *,Microsoft::Diagnostics::CParsingError *,std::allocator<Microsoft::Diagnostics::CParsingError>>(
        *a1,
        a1[1],
        v12);
    }
    catch ( ... )
    {
      std::wstring::_Tidy_deallocate_only((__int64)&v15[48 * v14]);
      std::_Deallocate(v15, v10, 0x30uLL);
      throw;
    }
    std::vector<Microsoft::Diagnostics::CParsingError>::_Change_array(a1, v12, v7, v10);
  }
  else
  {
    if ( v5 )
    {
      std::wstring::wstring((_QWORD *)a1[1], (_QWORD *)a2);
      *(_DWORD *)(v5 + 32) = *(_DWORD *)(a2 + 32);
      *(_QWORD *)(v5 + 36) = *(_QWORD *)(a2 + 36);
    }
    a1[1] += 48LL;
  }
}
