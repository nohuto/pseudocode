/*
 * XREFs of ??$_Uninit_alloc_fill_n1@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_KV?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@YAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEAV10@_KAEBV10@AEAU?$_Wrap_alloc@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@0@U?$integral_constant@_N$0A@@0@@Z @ 0x180113070
 * Callers:
 *     std::vector_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::allocator_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______::_Resize__lambda_0c3106f931a1fafe5437c3e70cd5ec47___ @ 0x180112E64 (std--vector_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allocator_uns.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180047218 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
const void **__fastcall std::_Uninit_alloc_fill_n1<std::wstring *,unsigned __int64,std::allocator<std::wstring>>(
        char *a1,
        __int64 a2,
        const void **a3)
{
  const void **v5; // rbx
  char *v7; // [rsp+50h] [rbp+8h]

  v7 = a1;
  v5 = (const void **)a1;
  try
  {
    while ( a2 )
    {
      if ( v5 )
        std::wstring::wstring(v5, a3);
      --a2;
      v5 += 4;
      v7 = (char *)v5;
    }
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<std::wstring>,std::wstring *>(a1, v7);
    throw;
  }
  return v5;
}
