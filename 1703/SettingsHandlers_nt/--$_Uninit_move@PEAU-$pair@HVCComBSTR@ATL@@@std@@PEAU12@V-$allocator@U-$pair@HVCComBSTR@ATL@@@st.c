/*
 * XREFs of ??$_Uninit_move@PEAU?$pair@HVCComBSTR@ATL@@@std@@PEAU12@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@2@U12@@std@@YAPEAU?$pair@HVCComBSTR@ATL@@@0@PEAU10@00AEAU?$_Wrap_alloc@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18007C378
 * Callers:
 *     ?_Reallocate@?$vector@U?$pair@HVCComBSTR@ATL@@@std@@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@2@@std@@IEAAX_K@Z @ 0x18007EAA4 (-_Reallocate@-$vector@U-$pair@HVCComBSTR@ATL@@@std@@V-$allocator@U-$pair@HVCComBSTR@ATL@@@std@@@.c)
 * Callees:
 *     ??0CComBSTR@ATL@@QEAA@AEBV01@@Z @ 0x18007C5BC (--0CComBSTR@ATL@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=2
_DWORD *__fastcall std::_Uninit_move<std::pair<int,ATL::CComBSTR> *,std::pair<int,ATL::CComBSTR> *,std::allocator<std::pair<int,ATL::CComBSTR>>,std::pair<int,ATL::CComBSTR>>(
        _DWORD *a1,
        _DWORD *a2,
        BSTR *a3,
        __int64 a4,
        __int64 a5)
{
  _DWORD *v5; // rbx
  BSTR *i; // rbx
  BSTR *v10; // [rsp+60h] [rbp+18h]

  v10 = a3;
  v5 = a3;
  try
  {
    while ( a1 != a2 )
    {
      if ( v5 )
      {
        *v5 = *a1;
        ATL::CComBSTR::CComBSTR((ATL::CComBSTR *)(v5 + 2), (const struct ATL::CComBSTR *)(a1 + 2));
      }
      v5 += 4;
      v10 = (BSTR *)v5;
      a1 += 4;
    }
  }
  catch ( ... )
  {
    for ( i = a3; i != v10; i += 2 )
      SysFreeString(i[1]);
    throw;
  }
  return v5;
}
