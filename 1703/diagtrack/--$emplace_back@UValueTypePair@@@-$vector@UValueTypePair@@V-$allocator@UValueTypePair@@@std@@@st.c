/*
 * XREFs of ??$emplace_back@UValueTypePair@@@?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@QEAAX$$QEAUValueTypePair@@@Z @ 0x180189D70
 * Callers:
 *     ?ParseFilter@CToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x18018CAD4 (-ParseFilter@CToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180046ED0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800699AC (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ??$_Uninitialized_move_al_unchecked1@PEAUValueTypePair@@PEAU1@V?$allocator@UValueTypePair@@@std@@@std@@YAPEAUValueTypePair@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UValueTypePair@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x1800E92DC (--$_Uninitialized_move_al_unchecked1@PEAUValueTypePair@@PEAU1@V-$allocator@UValueTypePair@@@std@.c)
 *     ?_Change_array@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUXboxUser@Diagnostics@Microsoft@@_K1@Z @ 0x18012D6D0 (-_Change_array@-$vector@UXboxUser@Diagnostics@Microsoft@@V-$allocator@UXboxUser@Diagnostics@Micr.c)
 */

void __fastcall std::vector<ValueTypePair>::emplace_back<ValueTypePair>(__int64 *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rdi
  __int64 v6; // rsi
  unsigned __int64 v7; // r12
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rdi
  char *v11; // rax
  __int64 v12; // r15
  char *v13; // rsi
  __int64 v14; // [rsp+80h] [rbp+18h]
  char *v15; // [rsp+88h] [rbp+20h]

  v4 = a1[2];
  v5 = a1[1];
  if ( v4 == v5 )
  {
    v6 = (v5 - *a1) / 40;
    v14 = v6;
    if ( v6 == 0x666666666666666LL )
      std::_Xlength_error("vector<T> too long");
    v7 = v6 + 1;
    v8 = (v4 - *a1) / 40;
    v9 = v8 >> 1;
    if ( v8 <= 0x666666666666666LL - (v8 >> 1) )
    {
      v10 = v9 + v8;
      if ( v9 + v8 < v7 )
        v10 = v6 + 1;
    }
    else
    {
      v10 = v6 + 1;
    }
    v11 = (char *)std::_Allocate(v10, 0x28uLL);
    v12 = (__int64)v11;
    v15 = v11;
    try
    {
      v13 = &v11[40 * v6];
      if ( v13 )
      {
        std::wstring::wstring(v13, (_QWORD *)a2);
        *((_DWORD *)v13 + 8) = *(_DWORD *)(a2 + 32);
      }
      std::_Uninitialized_move_al_unchecked1<ValueTypePair *,ValueTypePair *,std::allocator<ValueTypePair>>(
        *a1,
        a1[1],
        v12);
    }
    catch ( ... )
    {
      std::wstring::_Tidy_deallocate_only((__int64)&v15[40 * v14]);
      std::_Deallocate(v15, v10, 0x28uLL);
      throw;
    }
    std::vector<Microsoft::Diagnostics::XboxUser>::_Change_array((__int64)a1, v12, v7, v10);
  }
  else
  {
    if ( v5 )
    {
      std::wstring::wstring((_QWORD *)a1[1], (_QWORD *)a2);
      *(_DWORD *)(v5 + 32) = *(_DWORD *)(a2 + 32);
    }
    a1[1] += 40LL;
  }
}
