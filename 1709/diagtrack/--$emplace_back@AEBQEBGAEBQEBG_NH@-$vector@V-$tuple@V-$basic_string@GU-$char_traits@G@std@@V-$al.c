/*
 * XREFs of ??$emplace_back@AEBQEBGAEBQEBG_NH@?$vector@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@std@@V?$allocator@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@std@@@2@@std@@QEAAXAEBQEBG0$$QEA_N$$QEAH@Z @ 0x180030570
 * Callers:
 *     UtcSysprepGeneralize @ 0x1800340B0 (UtcSysprepGeneralize.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x180004930 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAV?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@std@@PEAV12@V?$allocator@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@std@@@2@@std@@YAPEAV?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@std@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x180030498 (--$_Uninitialized_move_al_unchecked@PEAV-$tuple@V-$basic_string@GU-$char_traits@G@std@@V-$alloca.c)
 *     ?_Change_array@?$vector@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@std@@V?$allocator@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@std@@@2@@std@@AEAAXQEAV?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@2@_K1@Z @ 0x1800338B0 (-_Change_array@-$vector@V-$tuple@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V.c)
 */

// Hidden C++ exception states: #wind=4
char *__fastcall std::vector<std::tuple<std::wstring,std::wstring,bool,unsigned long>>::emplace_back<unsigned short const * const &,unsigned short const * const &,bool,int>(
        __int64 *a1,
        _WORD **a2,
        _WORD **a3,
        char *a4,
        _DWORD *a5)
{
  char *result; // rax
  __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // rsi
  unsigned __int64 v12; // r15
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rbx
  _DWORD *v16; // rax
  _DWORD *v17; // r14
  char *v18; // rsi
  char *v19; // [rsp+30h] [rbp-68h]
  __int64 v20; // [rsp+40h] [rbp-58h]
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+0h] BYREF

  result = (char *)&retaddr;
  v9 = a1[2];
  v10 = a1[1];
  if ( v9 == v10 )
  {
    v11 = (v10 - *a1) / 72;
    v20 = v11;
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
    v16 = std::_Allocate(v15, 0x48uLL, 1);
    v17 = v16;
    v19 = (char *)v16;
    try
    {
      v18 = (char *)&v16[18 * v11];
      if ( v18 )
      {
        *(_DWORD *)v18 = *a5;
        v18[4] = *a4;
        std::wstring::wstring(v18 + 8, *a3);
        std::wstring::wstring(v18 + 40, *a2);
      }
      std::_Uninitialized_move_al_unchecked<std::tuple<std::wstring,std::wstring,bool,unsigned long> *,std::tuple<std::wstring,std::wstring,bool,unsigned long> *,std::allocator<std::tuple<std::wstring,std::wstring,bool,unsigned long>>>(
        *a1,
        a1[1],
        v17);
    }
    catch ( ... )
    {
      std::wstring::_Tidy_deallocate((__int64)&v19[72 * v20 + 40]);
      std::wstring::_Tidy_deallocate((__int64)&v19[72 * v20 + 8]);
      std::_Deallocate(v19, v15, 0x48uLL);
      throw;
    }
    return (char *)std::vector<std::tuple<std::wstring,std::wstring,bool,unsigned long>>::_Change_array(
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
      std::wstring::wstring((char *)(v10 + 8), *a3);
      result = std::wstring::wstring((char *)(v10 + 40), *a2);
    }
    a1[1] += 72LL;
  }
  return result;
}
