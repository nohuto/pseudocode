/*
 * XREFs of ??$_Uninitialized_move_al_unchecked1@PEAV?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@std@@PEAV12@V?$allocator@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@std@@@2@@std@@YAPEAV?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@std@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x1800CE148
 * Callers:
 *     ??$emplace_back@AEBQEBGAEBQEBG_NH@?$vector@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@std@@V?$allocator@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@std@@@2@@std@@QEAAXAEBQEBG0$$QEA_N$$QEAH@Z @ 0x1800CE1F4 (--$emplace_back@AEBQEBGAEBQEBG_NH@-$vector@V-$tuple@V-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180046ED0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 */

__int64 __fastcall std::_Uninitialized_move_al_unchecked1<std::tuple<std::wstring,std::wstring,bool,unsigned long> *,std::tuple<std::wstring,std::wstring,bool,unsigned long> *,std::allocator<std::tuple<std::wstring,std::wstring,bool,unsigned long>>>(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 v3; // rbx
  _QWORD *v5; // rdi
  __int64 v7; // [rsp+50h] [rbp+18h]

  v7 = a3;
  v3 = a3;
  try
  {
    if ( a1 != a2 )
    {
      v5 = a1 + 1;
      do
      {
        if ( v3 )
        {
          *(_DWORD *)v3 = *((_DWORD *)v5 - 2);
          *(_BYTE *)(v3 + 4) = *((_BYTE *)v5 - 4);
          std::wstring::wstring((_QWORD *)(v3 + 8), v5);
          std::wstring::wstring((_QWORD *)(v3 + 40), v5 + 4);
        }
        v3 += 72LL;
        v7 = v3;
        v5 += 9;
      }
      while ( v5 - 1 != a2 );
    }
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<std::tuple<std::wstring,std::wstring,bool,unsigned long>>,std::tuple<std::wstring,std::wstring,bool,unsigned long> *>(
      a3,
      v7);
    throw;
  }
  return v3;
}
