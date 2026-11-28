/*
 * XREFs of ??$_Uninitialized_move_al_unchecked1@PEAV?$tuple@_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAV12@V?$allocator@V?$tuple@_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@YAPEAV?$tuple@_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$tuple@_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x18014D61C
 * Callers:
 *     ??$emplace_back@_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV12@@?$vector@V?$tuple@_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@V?$tuple@_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAAX$$QEA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@1@Z @ 0x18014D6BC (--$emplace_back@_NAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEBV12@@-$vec.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180046ED0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 */

__int64 __fastcall std::_Uninitialized_move_al_unchecked1<std::tuple<bool,std::wstring,std::wstring> *,std::tuple<bool,std::wstring,std::wstring> *,std::allocator<std::tuple<bool,std::wstring,std::wstring>>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rbx
  __int64 v5; // rdi
  __int64 v7; // [rsp+50h] [rbp+18h]

  v7 = a3;
  v3 = a3;
  v5 = a1;
  try
  {
    if ( a1 != a2 )
    {
      do
      {
        if ( v3 )
        {
          std::wstring::wstring((_QWORD *)v3, (_QWORD *)v5);
          std::wstring::wstring((_QWORD *)(v3 + 32), (_QWORD *)(v5 + 32));
          *(_BYTE *)(v3 + 64) = *(_BYTE *)(v5 + 64);
        }
        v3 += 72LL;
        v7 = v3;
        v5 += 72LL;
      }
      while ( v5 != a2 );
    }
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<std::tuple<bool,std::wstring,std::wstring>>,std::tuple<bool,std::wstring,std::wstring> *>(
      a3,
      v7);
    throw;
  }
  return v3;
}
