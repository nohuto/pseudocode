/*
 * XREFs of ??$_Uninit_move@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAV12@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V12@@std@@YAPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1802DF0C8
 * Callers:
 *     ?_Reallocate@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@IEAAX_K@Z @ 0x1802DFFF0 (-_Reallocate@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$alloca.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x1802DF160 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 */

__int64 __fastcall std::_Uninit_move<std::wstring *,std::wstring *,std::allocator<std::wstring>,std::wstring>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rbx
  __int64 i; // rbx
  _QWORD *v8; // rdx
  _QWORD v9[9]; // [rsp+0h] [rbp-48h] BYREF
  __int64 v10; // [rsp+60h] [rbp+18h]

  v10 = a3;
  v9[4] = -2LL;
  v3 = a3;
  try
  {
    while ( a1 != a2 )
    {
      if ( v3 )
        std::wstring::wstring(v3, a1);
      v3 += 32LL;
      v10 = v3;
      a1 += 32LL;
    }
  }
  catch ( ... )
  {
    v8 = v9;
    for ( i = a3; i != v10; i += 32LL )
    {
      LOBYTE(v8) = 1;
      std::wstring::_Tidy(i, v8, 0LL);
    }
    throw;
  }
  return v3;
}
