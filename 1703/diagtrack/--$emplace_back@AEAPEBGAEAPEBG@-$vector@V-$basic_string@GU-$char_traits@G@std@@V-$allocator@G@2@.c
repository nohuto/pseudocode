/*
 * XREFs of ??$emplace_back@AEAPEBGAEAPEBG@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXAEAPEBG0@Z @ 0x1800147CC
 * Callers:
 *     ?Split@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@PEBG0@Z @ 0x1800146A8 (-Split@String@Utils@Diagnostics@Microsoft@@SA-AV-$vector@V-$basic_string@GU-$char_traits@G@std@@.c)
 * Callees:
 *     ?_Change_array@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXQEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@_K1@Z @ 0x180014AF0 (-_Change_array@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocat.c)
 *     ?_Calculate_growth@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEBA_K_K@Z @ 0x180014B80 (-_Calculate_growth@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$all.c)
 *     ??$_Uninitialized_move_al_unchecked1@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAV12@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@YAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x180014BB4 (--$_Uninitialized_move_al_unchecked1@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x1800467D8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800699AC (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 */

// Hidden C++ exception states: #wind=4
_UNKNOWN **__fastcall std::vector<std::wstring>::emplace_back<unsigned short const * &,unsigned short const * &>(
        _QWORD *a1,
        void **a2,
        void **a3)
{
  _UNKNOWN **result; // rax
  _QWORD *v7; // rbx
  __int64 v8; // rbx
  unsigned __int64 v9; // r13
  bool v10; // r8
  char *v11; // rax
  char *v12; // r14
  char *v13; // rbx
  void *v14; // r8
  void *v15; // rdx
  void *v16; // r8
  void *v17; // rdx
  __int64 v18; // [rsp+30h] [rbp-58h]
  __int64 v19; // [rsp+38h] [rbp-50h]
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+0h] BYREF
  char *v21; // [rsp+A8h] [rbp+20h]

  result = &retaddr;
  v7 = (_QWORD *)a1[1];
  if ( (_QWORD *)a1[2] == v7 )
  {
    v8 = ((__int64)v7 - *a1) >> 5;
    v19 = v8;
    if ( v8 == 0x7FFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v18 = v8 + 1;
    v9 = std::vector<std::wstring>::_Calculate_growth(a1, v8 + 1);
    v11 = (char *)std::_Allocate(v9, 0x20uLL, v10);
    v12 = v11;
    v21 = v11;
    try
    {
      v13 = &v11[32 * v8];
      if ( v13 )
      {
        v14 = *a3;
        v15 = *a2;
        *((_QWORD *)v13 + 2) = 0LL;
        *((_QWORD *)v13 + 3) = 7LL;
        *(_WORD *)v13 = 0;
        if ( v15 != v14 )
          std::wstring::assign(v13, v15);
      }
      std::_Uninitialized_move_al_unchecked1<std::wstring *,std::wstring *,std::allocator<std::wstring>>(
        *a1,
        a1[1],
        v12);
    }
    catch ( ... )
    {
      std::wstring::`scalar deleting destructor'(&v21[32 * v19]);
      std::_Deallocate(v21, v9, 0x20uLL);
      throw;
    }
    return (_UNKNOWN **)std::vector<std::wstring>::_Change_array(a1, v12, v18, v9);
  }
  else
  {
    if ( v7 )
    {
      v16 = *a3;
      v17 = *a2;
      v7[2] = 0LL;
      v7[3] = 7LL;
      *(_WORD *)v7 = 0;
      if ( v17 != v16 )
        result = (_UNKNOWN **)std::wstring::assign(v7, v17);
    }
    a1[1] += 32LL;
  }
  return result;
}
