/*
 * XREFs of ??$_Uninit_move@PEAV?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@std@@PEAV12@V?$allocator@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@std@@@2@V12@@std@@YAPEAV?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18007FACC
 * Callers:
 *     ?_Reallocate@?$vector@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@std@@V?$allocator@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@std@@@2@@std@@IEAAX_K@Z @ 0x18008173C (-_Reallocate@-$vector@V-$tuple@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18002E1AC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 */

__int64 __fastcall std::_Uninit_move<std::tuple<std::wstring,std::wstring,bool,unsigned long> *,std::tuple<std::wstring,std::wstring,bool,unsigned long> *,std::allocator<std::tuple<std::wstring,std::wstring,bool,unsigned long>>,std::tuple<std::wstring,std::wstring,bool,unsigned long>>(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 v3; // rbx
  _QWORD *v5; // rdi
  __int64 i; // rbx
  __int64 v8; // [rsp+50h] [rbp+18h]

  v8 = a3;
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
        v8 = v3;
        v5 += 9;
      }
      while ( v5 - 1 != a2 );
    }
  }
  catch ( ... )
  {
    for ( i = a3; i != v8; i += 72LL )
      std::_Wrap_alloc<std::allocator<Microsoft::Diagnostics::CUserManager::UserInformation>>::destroy<Microsoft::Diagnostics::CUserManager::UserInformation>(
        a1,
        i);
    throw;
  }
  return v3;
}
