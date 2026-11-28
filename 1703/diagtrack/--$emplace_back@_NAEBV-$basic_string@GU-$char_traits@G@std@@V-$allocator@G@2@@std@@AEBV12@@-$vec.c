/*
 * XREFs of ??$emplace_back@_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV12@@?$vector@V?$tuple@_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@V?$tuple@_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAAX$$QEA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@1@Z @ 0x18014D6BC
 * Callers:
 *     ?ReceiveSetting@CMiniSlot@Diagnostics@Microsoft@@UEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K00_N0@Z @ 0x18000E680 (-ReceiveSetting@CMiniSlot@Diagnostics@Microsoft@@UEAA_NAEBV-$basic_string@GU-$char_traits@G@std@.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180047218 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800699AC (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ??$_Uninitialized_move_al_unchecked1@PEAV?$tuple@_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAV12@V?$allocator@V?$tuple@_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@YAPEAV?$tuple@_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$tuple@_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x18014D61C (--$_Uninitialized_move_al_unchecked1@PEAV-$tuple@_NV-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 *     ?_Change_array@?$vector@V?$tuple@_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@V?$tuple@_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@AEAAXQEAV?$tuple@_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@2@_K1@Z @ 0x18014F9E0 (-_Change_array@-$vector@V-$tuple@_NV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall std::vector<std::tuple<bool,std::wstring,std::wstring>>::emplace_back<bool,std::wstring const &,std::wstring const &>(
        __int64 *a1,
        char *a2,
        const void **a3,
        const void **a4)
{
  _UNKNOWN **v4; // rax
  __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // rsi
  unsigned __int64 v12; // r15
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rbx
  char *v16; // rax
  __int64 v17; // r14
  const void **v18; // rsi
  __int64 v19; // rbx
  char *v21; // [rsp+30h] [rbp-68h]
  unsigned __int64 v22; // [rsp+38h] [rbp-60h]
  __int64 v23; // [rsp+40h] [rbp-58h]
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+0h] BYREF

  v4 = &retaddr;
  v9 = a1[2];
  v10 = a1[1];
  if ( v9 == v10 )
  {
    v11 = (v10 - *a1) / 72;
    v23 = v11;
    if ( v11 == 0x38E38E38E38E38ELL )
      std::_Xlength_error("vector<T> too long");
    v12 = v11 + 1;
    v13 = (v9 - *a1) / 72;
    v14 = v13 >> 1;
    if ( v13 <= 0x38E38E38E38E38ELL - (v13 >> 1) )
    {
      v15 = v14 + v13;
      if ( v14 + v13 < v12 )
        v15 = v11 + 1;
    }
    else
    {
      v15 = v11 + 1;
    }
    v22 = v15;
    v16 = (char *)std::_Allocate(v15, 0x48uLL);
    v17 = (__int64)v16;
    v21 = v16;
    try
    {
      v18 = (const void **)&v16[72 * v11];
      if ( v18 )
      {
        std::wstring::wstring(v18, a4);
        std::wstring::wstring(v18 + 4, a3);
        *((_BYTE *)v18 + 64) = *a2;
      }
      std::_Uninitialized_move_al_unchecked1<std::tuple<bool,std::wstring,std::wstring> *,std::tuple<bool,std::wstring,std::wstring> *,std::allocator<std::tuple<bool,std::wstring,std::wstring>>>(
        *a1,
        a1[1],
        v17);
    }
    catch ( ... )
    {
      v19 = (__int64)&v21[72 * v23];
      std::wstring::_Tidy_deallocate_only(v19 + 32);
      std::wstring::_Tidy_deallocate_only(v19);
      std::_Deallocate(v21, v22, 0x48uLL);
      throw;
    }
    LOBYTE(v4) = std::vector<std::tuple<bool,std::wstring,std::wstring>>::_Change_array(a1, v17, v12, v15);
  }
  else
  {
    if ( v10 )
    {
      std::wstring::wstring((const void **)v10, a4);
      std::wstring::wstring((const void **)(v10 + 32), a3);
      LOBYTE(v4) = *a2;
      *(_BYTE *)(v10 + 64) = *a2;
    }
    a1[1] += 72LL;
  }
  return (char)v4;
}
