/*
 * XREFs of ??$emplace_back@UValueTypePair@@@?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@QEAAX$$QEAUValueTypePair@@@Z @ 0x18019A8E0
 * Callers:
 *     ?ParseFilter@ToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@@Z @ 0x18019D78C (-ParseFilter@ToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@P.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x180004930 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ?_Change_array@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUXboxUser@Diagnostics@Microsoft@@_K1@Z @ 0x180073130 (-_Change_array@-$vector@UXboxUser@Diagnostics@Microsoft@@V-$allocator@UXboxUser@Diagnostics@Micr.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAUXboxUser@Diagnostics@Microsoft@@PEAU123@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@YAPEAUXboxUser@Diagnostics@Microsoft@@PEAU123@00AEAU?$_Wrap_alloc@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x18019A61C (--$_Uninitialized_move_al_unchecked@PEAUXboxUser@Diagnostics@Microsoft@@PEAU123@V-$allocator@UXb.c)
 */

__int64 __fastcall std::vector<ValueTypePair>::emplace_back<ValueTypePair>(__int64 *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 result; // rax
  __int64 v7; // r14
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rsi
  char *v11; // rax
  __int64 v12; // r15
  char *v13; // rdx
  char *v14; // [rsp+88h] [rbp+20h]

  v4 = a1[2];
  v5 = a1[1];
  if ( v4 == v5 )
  {
    v7 = (v5 - *a1) / 40;
    if ( v7 == 0x666666666666666LL )
      std::_Xlength_error("vector<T> too long");
    v8 = (v4 - *a1) / 40;
    v9 = v8 >> 1;
    if ( v8 <= 0x666666666666666LL - (v8 >> 1) )
    {
      v10 = v9 + v8;
      if ( v9 + v8 < v7 + 1 )
        v10 = v7 + 1;
    }
    else
    {
      v10 = v7 + 1;
    }
    v11 = (char *)std::_Allocate(v10, 0x28uLL, 1);
    v12 = (__int64)v11;
    v14 = v11;
    try
    {
      v13 = &v11[40 * v7];
      if ( v13 )
      {
        *((_QWORD *)v13 + 2) = 0LL;
        *((_QWORD *)v13 + 3) = 0LL;
        *(_OWORD *)v13 = *(_OWORD *)a2;
        *((_OWORD *)v13 + 1) = *(_OWORD *)(a2 + 16);
        *(_QWORD *)(a2 + 16) = 0LL;
        *(_QWORD *)(a2 + 24) = 7LL;
        *(_WORD *)a2 = 0;
        *((_DWORD *)v13 + 8) = *(_DWORD *)(a2 + 32);
      }
      std::_Uninitialized_move_al_unchecked<Microsoft::Diagnostics::XboxUser *,Microsoft::Diagnostics::XboxUser *,std::allocator<Microsoft::Diagnostics::XboxUser>>(
        *a1,
        a1[1],
        (__int64)v11);
    }
    catch ( ... )
    {
      std::wstring::_Tidy_deallocate((__int64)&v14[40 * v7]);
      std::_Deallocate(v14, v10, 0x28uLL);
      throw;
    }
    return std::vector<Microsoft::Diagnostics::XboxUser>::_Change_array((__int64)a1, v12, v7 + 1, v10);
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
      result = *(unsigned int *)(a2 + 32);
      *(_DWORD *)(v5 + 32) = result;
    }
    a1[1] += 40LL;
  }
  return result;
}
