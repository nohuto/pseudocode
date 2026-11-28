/*
 * XREFs of ?_Reallocate@?$vector@U?$pair@HVCComBSTR@ATL@@@std@@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@2@@std@@IEAAX_K@Z @ 0x18007EAA4
 * Callers:
 *     ?_Reserve@?$vector@U?$pair@HVCComBSTR@ATL@@@std@@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@2@@std@@IEAAX_K@Z @ 0x18007EDAC (-_Reserve@-$vector@U-$pair@HVCComBSTR@ATL@@@std@@V-$allocator@U-$pair@HVCComBSTR@ATL@@@std@@@2@@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18001AD3C (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18001AF8C (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??$_Uninit_move@PEAU?$pair@HVCComBSTR@ATL@@@std@@PEAU12@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@2@U12@@std@@YAPEAU?$pair@HVCComBSTR@ATL@@@0@PEAU10@00AEAU?$_Wrap_alloc@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18007C378 (--$_Uninit_move@PEAU-$pair@HVCComBSTR@ATL@@@std@@PEAU12@V-$allocator@U-$pair@HVCComBSTR@ATL@@@st.c)
 */

void __fastcall std::vector<std::pair<int,ATL::CComBSTR>>::_Reallocate(
        void **a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4)
{
  BSTR *v6; // rdi
  char *v7; // r12
  BSTR *v8; // r15
  signed __int64 v9; // rsi
  __int64 v10; // [rsp+20h] [rbp-38h]
  BSTR *v11; // [rsp+68h] [rbp+10h]

  v6 = 0LL;
  v11 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0xFFFFFFFFFFFFFFFLL || (v6 = (BSTR *)operator new(16 * a2), (v11 = v6) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<std::pair<int,ATL::CComBSTR> *,std::pair<int,ATL::CComBSTR> *,std::allocator<std::pair<int,ATL::CComBSTR>>,std::pair<int,ATL::CComBSTR>>(
      *a1,
      a1[1],
      v6,
      a4,
      v10);
  }
  catch ( ... )
  {
    operator delete(v11);
    throw;
  }
  v7 = (char *)a1[1];
  v8 = (BSTR *)*a1;
  v9 = v7 - (_BYTE *)*a1;
  if ( *a1 )
  {
    while ( v8 != (BSTR *)v7 )
    {
      SysFreeString(v8[1]);
      v8 += 2;
    }
    operator delete(*a1);
  }
  a1[2] = &v6[2 * a2];
  a1[1] = (char *)v6 + (v9 & 0xFFFFFFFFFFFFFFF0uLL);
  *a1 = v6;
}
