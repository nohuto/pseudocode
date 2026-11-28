/*
 * XREFs of ??$_Uninitialized_move_al_unchecked@PEAV?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@std@@PEAV12@V?$allocator@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@std@@@2@@std@@YAPEAV?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@std@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x180030498
 * Callers:
 *     ??$emplace_back@AEBQEBGAEBQEBG_NH@?$vector@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@std@@V?$allocator@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@std@@@2@@std@@QEAAXAEBQEBG0$$QEA_N$$QEAH@Z @ 0x180030570 (--$emplace_back@AEBQEBGAEBQEBG_NH@-$vector@V-$tuple@V-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall std::_Uninitialized_move_al_unchecked<std::tuple<std::wstring,std::wstring,bool,unsigned long> *,std::tuple<std::wstring,std::wstring,bool,unsigned long> *,std::allocator<std::tuple<std::wstring,std::wstring,bool,unsigned long>>>(
        __int64 a1,
        __int64 a2,
        _DWORD *a3)
{
  _DWORD *v3; // r9
  __int64 v4; // rcx
  __int64 v6; // [rsp+50h] [rbp+18h]
  __int64 v7; // [rsp+58h] [rbp+20h]

  v6 = (__int64)a3;
  v7 = (__int64)a3;
  try
  {
    if ( a1 != a2 )
    {
      v3 = a3 + 8;
      v4 = a1 + 32;
      do
      {
        if ( a3 )
        {
          *a3 = *(_DWORD *)(v4 - 32);
          *((_BYTE *)v3 - 28) = *(_BYTE *)(v4 - 28);
          *((_QWORD *)v3 - 1) = 0LL;
          *(_QWORD *)v3 = 0LL;
          *(_OWORD *)(v3 - 6) = *(_OWORD *)(v4 - 24);
          *(_OWORD *)(v3 - 2) = *(_OWORD *)(v4 - 8);
          *(_QWORD *)(v4 - 8) = 0LL;
          *(_QWORD *)v4 = 7LL;
          *(_WORD *)(v4 - 24) = 0;
          *((_QWORD *)v3 + 3) = 0LL;
          *((_QWORD *)v3 + 4) = 0LL;
          *(_OWORD *)(v3 + 2) = *(_OWORD *)(v4 + 8);
          *(_OWORD *)(v3 + 6) = *(_OWORD *)(v4 + 24);
          *(_QWORD *)(v4 + 24) = 0LL;
          *(_QWORD *)(v4 + 32) = 7LL;
          *(_WORD *)(v4 + 8) = 0;
        }
        a3 += 18;
        v6 = (__int64)a3;
        v3 += 18;
        v4 += 72LL;
      }
      while ( v4 - 32 != a2 );
    }
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<std::tuple<std::wstring,std::wstring,bool,unsigned long>>,std::tuple<std::wstring,std::wstring,bool,unsigned long> *>(
      v7,
      v6);
    throw;
  }
  return a3;
}
