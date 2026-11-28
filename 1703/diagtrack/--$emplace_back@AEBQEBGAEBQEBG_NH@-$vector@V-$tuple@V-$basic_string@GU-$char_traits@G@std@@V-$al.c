/*
 * XREFs of ??$emplace_back@AEBQEBGAEBQEBG_NH@?$vector@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@std@@V?$allocator@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@std@@@2@@std@@QEAAXAEBQEBG0$$QEA_N$$QEAH@Z @ 0x1800CE1F4
 * Callers:
 *     UtcSysprepGeneralize @ 0x1800D0230 (UtcSysprepGeneralize.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800699AC (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ??$_Uninitialized_move_al_unchecked1@PEAV?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@std@@PEAV12@V?$allocator@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@std@@@2@@std@@YAPEAV?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@std@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x1800CE148 (--$_Uninitialized_move_al_unchecked1@PEAV-$tuple@V-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ?_Change_array@?$vector@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@std@@V?$allocator@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@std@@@2@@std@@AEAAXQEAV?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@2@_K1@Z @ 0x1800CFB7C (-_Change_array@-$vector@V-$tuple@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V.c)
 */

// Hidden C++ exception states: #wind=4
const void **__fastcall std::vector<std::tuple<std::wstring,std::wstring,bool,unsigned long>>::emplace_back<unsigned short const * const &,unsigned short const * const &,bool,int>(
        __int64 a1,
        _WORD **a2,
        _WORD **a3,
        char *a4,
        _DWORD *a5)
{
  const void **result; // rax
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
  char *v19; // [rsp+30h] [rbp-68h]
  __int64 v20; // [rsp+40h] [rbp-58h]
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+0h] BYREF

  result = (const void **)&retaddr;
  v9 = *(_QWORD *)(a1 + 16);
  v10 = *(_QWORD *)(a1 + 8);
  if ( v9 == v10 )
  {
    v11 = (v10 - *(_QWORD *)a1) / 72;
    v20 = v11;
    if ( v11 == 0x38E38E38E38E38ELL )
      std::_Xlength_error("vector<T> too long");
    v12 = v11 + 1;
    v13 = (v9 - *(_QWORD *)a1) / 72;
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
    v16 = (char *)std::_Allocate(v15, 0x48uLL);
    v17 = (__int64)v16;
    v19 = v16;
    try
    {
      v18 = (const void **)&v16[72 * v11];
      if ( v18 )
      {
        *(_DWORD *)v18 = *a5;
        *((_BYTE *)v18 + 4) = *a4;
        std::wstring::wstring(v18 + 1, *a3);
        std::wstring::wstring(v18 + 5, *a2);
      }
      std::_Uninitialized_move_al_unchecked1<std::tuple<std::wstring,std::wstring,bool,unsigned long> *,std::tuple<std::wstring,std::wstring,bool,unsigned long> *,std::allocator<std::tuple<std::wstring,std::wstring,bool,unsigned long>>>(
        *(_QWORD **)a1,
        *(_QWORD **)(a1 + 8),
        v17);
    }
    catch ( ... )
    {
      std::wstring::_Tidy_deallocate_only((__int64)&v19[72 * v20 + 40]);
      std::wstring::_Tidy_deallocate_only((__int64)&v19[72 * v20 + 8]);
      std::_Deallocate(v19, v15, 0x48uLL);
      throw;
    }
    return (const void **)std::vector<std::tuple<std::wstring,std::wstring,bool,unsigned long>>::_Change_array(
                            a1,
                            v17,
                            v12,
                            v15);
  }
  else
  {
    if ( v10 )
    {
      *(_DWORD *)v10 = *a5;
      *(_BYTE *)(v10 + 4) = *a4;
      std::wstring::wstring((const void **)(v10 + 8), *a3);
      result = std::wstring::wstring((const void **)(v10 + 40), *a2);
    }
    *(_QWORD *)(a1 + 8) += 72LL;
  }
  return result;
}
