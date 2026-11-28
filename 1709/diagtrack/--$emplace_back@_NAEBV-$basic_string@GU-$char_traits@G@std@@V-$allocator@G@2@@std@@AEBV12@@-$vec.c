/*
 * XREFs of ??$emplace_back@_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV12@@?$vector@V?$tuple@_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@V?$tuple@_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAAX$$QEA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@1@Z @ 0x180117968
 * Callers:
 *     ?ReceiveSetting@MiniSlot@Diagnostics@Microsoft@@UEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K00_N0@Z @ 0x180119B80 (-ReceiveSetting@MiniSlot@Diagnostics@Microsoft@@UEAA_NAEBV-$basic_string@GU-$char_traits@G@std@@.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x180004930 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAV?$tuple@_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAV12@V?$allocator@V?$tuple@_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@YAPEAV?$tuple@_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$tuple@_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x180117740 (--$_Uninitialized_move_al_unchecked@PEAV-$tuple@_NV-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 *     ?_Change_array@?$vector@V?$tuple@_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@V?$tuple@_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@AEAAXQEAV?$tuple@_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@2@_K1@Z @ 0x18011A6D8 (-_Change_array@-$vector@V-$tuple@_NV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall std::vector<std::tuple<bool,std::wstring,std::wstring>>::emplace_back<bool,std::wstring const &,std::wstring const &>(
        __int64 a1,
        _BYTE *a2)
{
  _UNKNOWN **v2; // rax
  __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // rsi
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rbx
  _OWORD *v12; // rax
  _OWORD *v13; // r14
  __int64 v14; // rsi
  __int64 v15; // rbx
  char *v17; // [rsp+30h] [rbp-68h]
  unsigned __int64 v18; // [rsp+38h] [rbp-60h]
  __int64 v19; // [rsp+40h] [rbp-58h]
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+0h] BYREF

  v2 = &retaddr;
  v5 = *(_QWORD *)(a1 + 16);
  v6 = *(_QWORD *)(a1 + 8);
  if ( v5 == v6 )
  {
    v7 = (v6 - *(_QWORD *)a1) / 72;
    v19 = v7;
    if ( v7 == 0x38E38E38E38E38ELL )
      std::_Xlength_error("vector<T> too long");
    v8 = v7 + 1;
    v9 = (v5 - *(_QWORD *)a1) / 72;
    v10 = v9 >> 1;
    if ( v9 <= 0x38E38E38E38E38ELL - (v9 >> 1) )
    {
      v11 = v10 + v9;
      if ( v10 + v9 < v8 )
        v11 = v7 + 1;
    }
    else
    {
      v11 = v7 + 1;
    }
    v18 = v11;
    v12 = std::_Allocate(v11, 0x48uLL, 1);
    v13 = v12;
    v17 = (char *)v12;
    try
    {
      v14 = (__int64)v12 + 72 * v7;
      if ( v14 )
      {
        std::wstring::wstring(v14);
        std::wstring::wstring(v14 + 32);
        *(_BYTE *)(v14 + 64) = *a2;
      }
      std::_Uninitialized_move_al_unchecked<std::tuple<bool,std::wstring,std::wstring> *,std::tuple<bool,std::wstring,std::wstring> *,std::allocator<std::tuple<bool,std::wstring,std::wstring>>>(
        *(char **)a1,
        *(char **)(a1 + 8),
        v13);
    }
    catch ( ... )
    {
      v15 = (__int64)&v17[72 * v19];
      std::wstring::_Tidy_deallocate(v15 + 32);
      std::wstring::_Tidy_deallocate(v15);
      std::_Deallocate(v17, v18, 0x48uLL);
      throw;
    }
    LOBYTE(v2) = std::vector<std::tuple<bool,std::wstring,std::wstring>>::_Change_array(a1, v13, v8, v11);
  }
  else
  {
    if ( v6 )
    {
      std::wstring::wstring(v6);
      std::wstring::wstring(v6 + 32);
      LOBYTE(v2) = *a2;
      *(_BYTE *)(v6 + 64) = *a2;
    }
    *(_QWORD *)(a1 + 8) += 72LL;
  }
  return (char)v2;
}
