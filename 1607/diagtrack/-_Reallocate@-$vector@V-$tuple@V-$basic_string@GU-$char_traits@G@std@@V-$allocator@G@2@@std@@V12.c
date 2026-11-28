/*
 * XREFs of ?_Reallocate@?$vector@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@std@@V?$allocator@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@std@@@2@@std@@IEAAX_K@Z @ 0x18008173C
 * Callers:
 *     ?_Reserve@?$vector@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@std@@V?$allocator@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@std@@@2@@std@@IEAAX_K@Z @ 0x180081848 (-_Reserve@-$vector@V-$tuple@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@_N.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800459F8 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??$_Uninit_move@PEAV?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@std@@PEAV12@V?$allocator@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@std@@@2@V12@@std@@YAPEAV?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18007FACC (--$_Uninit_move@PEAV-$tuple@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@_N.c)
 *     ?_Destroy@?$vector@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@std@@V?$allocator@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@std@@@2@@std@@IEAAXPEAV?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@2@0@Z @ 0x18008155C (-_Destroy@-$vector@V-$tuple@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@_N.c)
 */

__int64 __fastcall std::vector<std::tuple<std::wstring,std::wstring,bool,unsigned long>>::_Reallocate(
        __int64 *a1,
        unsigned __int64 a2)
{
  char *v4; // rax
  char *v5; // rdi
  __int64 v6; // rsi
  __int64 result; // rax
  char *v8; // [rsp+60h] [rbp+8h]

  v4 = (char *)std::_Allocate(a2, 0x48uLL);
  v5 = v4;
  v8 = v4;
  try
  {
    std::_Uninit_move<std::tuple<std::wstring,std::wstring,bool,unsigned long> *,std::tuple<std::wstring,std::wstring,bool,unsigned long> *,std::allocator<std::tuple<std::wstring,std::wstring,bool,unsigned long>>,std::tuple<std::wstring,std::wstring,bool,unsigned long>>(
      (_QWORD *)*a1,
      (_QWORD *)a1[1],
      (__int64)v4);
  }
  catch ( ... )
  {
    std::_Deallocate(v8, a2, 0x48uLL);
    throw;
  }
  v6 = (a1[1] - *a1) / 72;
  if ( *a1 )
  {
    std::vector<std::tuple<std::wstring,std::wstring,bool,unsigned long>>::_Destroy(
      (unsigned __int64)((unsigned __int128)((a1[1] - *a1) * (__int128)0xE38E38E38E38E39LL) >> 64) >> 63,
      *a1,
      a1[1]);
    std::_Deallocate((char *)*a1, (a1[2] - *a1) / 72, 0x48uLL);
  }
  a1[2] = (__int64)&v5[72 * a2];
  result = 9 * v6;
  a1[1] = (__int64)&v5[72 * v6];
  *a1 = (__int64)v5;
  return result;
}
