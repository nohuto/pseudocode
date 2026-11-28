/*
 * XREFs of ??$_Uninit_move@PEAU?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@PEAU12@V?$allocator@U?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@@2@U12@@std@@YAPEAU?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@0@PEAU10@00AEAU?$_Wrap_alloc@V?$allocator@U?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800C29C8
 * Callers:
 *     ?_Reallocate@?$vector@U?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@IEAAX_K@Z @ 0x1800C56F0 (-_Reallocate@-$vector@U-$pair@_NV-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@V-$all.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Uninit_move<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::IFilter>> *,std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::IFilter>> *,std::allocator<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::IFilter>>>,std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::IFilter>>>(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3)
{
  _QWORD *v3; // rcx
  __int64 i; // rbx
  __int64 v6; // [rsp+50h] [rbp+18h]
  __int64 v7; // [rsp+58h] [rbp+20h]

  v6 = a3;
  v7 = a3;
  try
  {
    if ( a1 != a2 )
    {
      v3 = a1 + 1;
      do
      {
        if ( a3 )
        {
          *(_BYTE *)a3 = *((_BYTE *)v3 - 8);
          *(_QWORD *)(a3 + 8) = *v3;
          *(_QWORD *)(a3 + 16) = v3[1];
          *v3 = 0LL;
          v3[1] = 0LL;
        }
        a3 += 24LL;
        v6 = a3;
        v3 += 3;
      }
      while ( v3 - 1 != a2 );
    }
  }
  catch ( ... )
  {
    for ( i = v7; i != v6; i += 24LL )
      std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::IFilter>>::~pair<bool,std::shared_ptr<Microsoft::Diagnostics::IFilter>>(i);
    throw;
  }
  return a3;
}
