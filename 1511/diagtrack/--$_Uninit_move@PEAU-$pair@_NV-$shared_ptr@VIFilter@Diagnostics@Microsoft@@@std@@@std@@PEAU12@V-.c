/*
 * XREFs of ??$_Uninit_move@PEAU?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@PEAU12@V?$allocator@U?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@@2@U12@@std@@YAPEAU?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@0@PEAU10@00AEAU?$_Wrap_alloc@V?$allocator@U?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18003988C
 * Callers:
 *     ?_Reallocate@?$vector@U?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@IEAAX_K@Z @ 0x180039770 (-_Reallocate@-$vector@U-$pair@_NV-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@V-$all.c)
 * Callees:
 *     <none>
 */

_BYTE *__fastcall std::_Uninit_move<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::IFilter>> *,std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::IFilter>> *,std::allocator<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::IFilter>>>,std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::IFilter>>>(
        __int64 *a1,
        __int64 *a2,
        _BYTE *a3)
{
  __int64 *v4; // r10
  __int64 *v5; // r9
  __int64 v6; // rcx
  std::_Ref_count_base **v7; // rbx
  std::_Ref_count_base **v8; // [rsp+50h] [rbp+18h]
  std::_Ref_count_base **v9; // [rsp+58h] [rbp+20h]

  v8 = (std::_Ref_count_base **)a3;
  v9 = (std::_Ref_count_base **)a3;
  try
  {
    if ( a1 != a2 )
    {
      v4 = (__int64 *)(a3 + 8);
      v5 = a1 + 1;
      do
      {
        if ( a3 )
        {
          *a3 = *((_BYTE *)v5 - 8);
          *v4 = 0LL;
          v4[1] = 0LL;
          if ( v4 != v5 )
          {
            v4[1] = v5[1];
            v5[1] = 0LL;
            v6 = *v4;
            *v4 = *v5;
            *v5 = v6;
          }
        }
        a3 += 24;
        v8 = (std::_Ref_count_base **)a3;
        v4 += 3;
        v5 += 3;
      }
      while ( v5 - 1 != a2 );
    }
  }
  catch ( ... )
  {
    if ( v9 != v8 )
    {
      v7 = v9 + 2;
      do
      {
        if ( *v7 )
          std::_Ref_count_base::_Decref(*v7);
        v7 += 3;
      }
      while ( v7 - 2 != v8 );
    }
    throw;
  }
  return a3;
}
