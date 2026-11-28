/*
 * XREFs of ??$_Uninit_fill_n@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_KV12@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V12@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@_KPEBV10@AEAU?$_Wrap_alloc@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180242394
 * Callers:
 *     ?_Ufill@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@PEAV32@_KPEBV32@@Z @ 0x180243E54 (-_Ufill@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18005B438 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_Uninit_fill_n<std::wstring *,unsigned __int64,std::wstring,std::allocator<std::wstring const>,std::wstring>(
        void **a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  void **v6; // rbx
  _QWORD *result; // rax
  void **i; // rbx
  void **v9; // [rsp+50h] [rbp+8h]

  v9 = a1;
  v6 = a1;
  try
  {
    while ( a2 )
    {
      if ( v6 )
        result = std::wstring::wstring(v6);
      --a2;
      v6 += 4;
      v9 = v6;
    }
  }
  catch ( ... )
  {
    for ( i = a1; i != v9; i += 4 )
      std::wstring::`scalar deleting destructor'(i);
    throw;
  }
  return result;
}
