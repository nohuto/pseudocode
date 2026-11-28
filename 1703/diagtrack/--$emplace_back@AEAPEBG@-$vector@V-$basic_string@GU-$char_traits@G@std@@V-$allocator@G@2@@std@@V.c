/*
 * XREFs of ??$emplace_back@AEAPEBG@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXAEAPEBG@Z @ 0x180014924
 * Callers:
 *     ?Split@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@PEBG0@Z @ 0x1800146A8 (-Split@String@Utils@Diagnostics@Microsoft@@SA-AV-$vector@V-$basic_string@GU-$char_traits@G@std@@.c)
 * Callees:
 *     ?_Change_array@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXQEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@_K1@Z @ 0x180014AF0 (-_Change_array@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocat.c)
 *     ?_Calculate_growth@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEBA_K_K@Z @ 0x180014B80 (-_Calculate_growth@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$all.c)
 *     ??$_Uninitialized_move_al_unchecked1@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAV12@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@YAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x180014BB4 (--$_Uninitialized_move_al_unchecked1@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800699AC (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
_UNKNOWN **__fastcall std::vector<std::wstring>::emplace_back<unsigned short const * &>(_QWORD *a1, void **a2)
{
  _UNKNOWN **result; // rax
  void *v5; // rbx
  __int64 v6; // rbx
  __int64 v7; // r12
  unsigned __int64 v8; // r15
  bool v9; // r8
  char *v10; // rax
  char *v11; // rsi
  char *v12; // rbx
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h] BYREF
  char *v14; // [rsp+90h] [rbp+18h]
  __int64 v15; // [rsp+98h] [rbp+20h]

  result = &retaddr;
  v5 = (void *)a1[1];
  if ( (void *)a1[2] == v5 )
  {
    v6 = ((__int64)v5 - *a1) >> 5;
    v15 = v6;
    if ( v6 == 0x7FFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v7 = v6 + 1;
    v8 = std::vector<std::wstring>::_Calculate_growth(a1, v6 + 1);
    v10 = (char *)std::_Allocate(v8, 0x20uLL, v9);
    v11 = v10;
    v14 = v10;
    try
    {
      v12 = &v10[32 * v6];
      if ( v12 )
        std::wstring::wstring(v12, *a2);
      std::_Uninitialized_move_al_unchecked1<std::wstring *,std::wstring *,std::allocator<std::wstring>>(
        *a1,
        a1[1],
        v11);
    }
    catch ( ... )
    {
      std::wstring::`scalar deleting destructor'(&v14[32 * v15]);
      std::_Deallocate(v14, v8, 0x20uLL);
      throw;
    }
    return (_UNKNOWN **)std::vector<std::wstring>::_Change_array(a1, v11, v7, v8);
  }
  else
  {
    if ( v5 )
      result = (_UNKNOWN **)std::wstring::wstring(v5, *a2);
    a1[1] += 32LL;
  }
  return result;
}
