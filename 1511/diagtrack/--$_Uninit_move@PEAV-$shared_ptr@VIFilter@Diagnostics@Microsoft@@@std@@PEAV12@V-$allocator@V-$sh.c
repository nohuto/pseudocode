/*
 * XREFs of ??$_Uninit_move@PEAV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@PEAV12@V?$allocator@V?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@2@V12@@std@@YAPEAV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180076C5C
 * Callers:
 *     ?_Reallocate@?$vector@V?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAX_K@Z @ 0x180076B70 (-_Reallocate@-$vector@V-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared.c)
 * Callees:
 *     <none>
 */

std::_Ref_count_base **__fastcall std::_Uninit_move<std::shared_ptr<Microsoft::Diagnostics::IFilter> *,std::shared_ptr<Microsoft::Diagnostics::IFilter> *,std::allocator<std::shared_ptr<Microsoft::Diagnostics::IFilter>>,std::shared_ptr<Microsoft::Diagnostics::IFilter>>(
        std::_Ref_count_base **a1,
        std::_Ref_count_base **a2,
        std::_Ref_count_base **a3)
{
  std::_Ref_count_base **v3; // r9
  std::_Ref_count_base *v5; // rcx
  std::_Ref_count_base **v6; // rbx
  _QWORD *v7; // rdx
  _QWORD v8[7]; // [rsp+0h] [rbp-38h] BYREF
  std::_Ref_count_base **v9; // [rsp+50h] [rbp+18h]
  std::_Ref_count_base **v10; // [rsp+58h] [rbp+20h]

  v9 = a3;
  v8[4] = -2LL;
  v3 = a1;
  v10 = a3;
  try
  {
    if ( a1 != a2 )
    {
      do
      {
        if ( a3 )
        {
          *a3 = 0LL;
          a3[1] = 0LL;
          if ( a3 != v3 )
          {
            a3[1] = v3[1];
            v3[1] = 0LL;
            v5 = *a3;
            *a3 = *v3;
            *v3 = v5;
          }
        }
        a3 += 2;
        v9 = a3;
        v3 += 2;
      }
      while ( v3 != a2 );
    }
  }
  catch ( ... )
  {
    v7 = v8;
    if ( v10 != v9 )
    {
      v6 = v10 + 1;
      do
      {
        if ( *v6 )
          std::_Ref_count_base::_Decref(*v6, (__int64)v7);
        v6 += 2;
      }
      while ( v6 - 1 != v9 );
    }
    throw;
  }
  return a3;
}
