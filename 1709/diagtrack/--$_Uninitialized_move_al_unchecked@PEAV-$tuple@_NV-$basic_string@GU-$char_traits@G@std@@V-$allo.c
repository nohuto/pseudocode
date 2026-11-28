/*
 * XREFs of ??$_Uninitialized_move_al_unchecked@PEAV?$tuple@_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAV12@V?$allocator@V?$tuple@_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@YAPEAV?$tuple@_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$tuple@_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x180117740
 * Callers:
 *     ??$emplace_back@_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV12@@?$vector@V?$tuple@_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@V?$tuple@_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAAX$$QEA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@1@Z @ 0x180117968 (--$emplace_back@_NAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEBV12@@-$vec.c)
 * Callees:
 *     <none>
 */

_OWORD *__fastcall std::_Uninitialized_move_al_unchecked<std::tuple<bool,std::wstring,std::wstring> *,std::tuple<bool,std::wstring,std::wstring> *,std::allocator<std::tuple<bool,std::wstring,std::wstring>>>(
        char *a1,
        char *a2,
        _OWORD *a3)
{
  char *v3; // r10
  char *v4; // r9
  __int64 v5; // rcx
  __int64 v7; // [rsp+50h] [rbp+18h]
  __int64 v8; // [rsp+58h] [rbp+20h]

  v7 = (__int64)a3;
  v8 = (__int64)a3;
  try
  {
    if ( a1 != a2 )
    {
      v3 = a1 + 56;
      v4 = (char *)a3 + 56;
      v5 = a1 - (char *)a3;
      do
      {
        if ( a3 )
        {
          *((_QWORD *)v4 - 5) = 0LL;
          *((_QWORD *)v4 - 4) = 0LL;
          *a3 = *(_OWORD *)&v4[v5 - 56];
          a3[1] = *(_OWORD *)&v4[v5 - 40];
          *((_QWORD *)v3 - 5) = 0LL;
          *((_QWORD *)v3 - 4) = 7LL;
          *(_WORD *)&v4[v5 - 56] = 0;
          *((_QWORD *)v4 - 1) = 0LL;
          *(_QWORD *)v4 = 0LL;
          *(_OWORD *)(v4 - 24) = *(_OWORD *)(v3 - 24);
          *(_OWORD *)(v4 - 8) = *(_OWORD *)(v3 - 8);
          *((_QWORD *)v3 - 1) = 0LL;
          *(_QWORD *)v3 = 7LL;
          *((_WORD *)v3 - 12) = 0;
          v4[8] = v3[8];
        }
        a3 = (_OWORD *)((char *)a3 + 72);
        v7 = (__int64)a3;
        v4 += 72;
        v3 += 72;
      }
      while ( &v4[v5 - 56] != a2 );
    }
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<std::tuple<bool,std::wstring,std::wstring>>,std::tuple<bool,std::wstring,std::wstring> *>(
      v8,
      v7);
    throw;
  }
  return a3;
}
