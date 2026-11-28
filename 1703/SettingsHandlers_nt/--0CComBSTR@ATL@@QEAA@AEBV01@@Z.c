/*
 * XREFs of ??0CComBSTR@ATL@@QEAA@AEBV01@@Z @ 0x18007C5BC
 * Callers:
 *     ??$_Uninit_move@PEAU?$pair@HVCComBSTR@ATL@@@std@@PEAU12@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@2@U12@@std@@YAPEAU?$pair@HVCComBSTR@ATL@@@0@PEAU10@00AEAU?$_Wrap_alloc@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18007C378 (--$_Uninit_move@PEAU-$pair@HVCComBSTR@ATL@@@std@@PEAU12@V-$allocator@U-$pair@HVCComBSTR@ATL@@@st.c)
 *     ??$make_pair@AEAHAEAVCComBSTR@ATL@@@std@@YA?AU?$pair@HVCComBSTR@ATL@@@0@AEAHAEAVCComBSTR@ATL@@@Z @ 0x18007C568 (--$make_pair@AEAHAEAVCComBSTR@ATL@@@std@@YA-AU-$pair@HVCComBSTR@ATL@@@0@AEAHAEAVCComBSTR@ATL@@@Z.c)
 *     ?push_back@?$vector@U?$pair@HVCComBSTR@ATL@@@std@@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@2@@std@@QEAAX$$QEAU?$pair@HVCComBSTR@ATL@@@2@@Z @ 0x18007FFAC (-push_back@-$vector@U-$pair@HVCComBSTR@ATL@@@std@@V-$allocator@U-$pair@HVCComBSTR@ATL@@@std@@@2@.c)
 *     ?Add@?$CSimpleArray@VCComBSTR@ATL@@V?$CSimpleArrayEqualHelper@VCComBSTR@ATL@@@2@@ATL@@QEAAHAEBVCComBSTR@2@@Z @ 0x18024E020 (-Add@-$CSimpleArray@VCComBSTR@ATL@@V-$CSimpleArrayEqualHelper@VCComBSTR@ATL@@@2@@ATL@@QEAAHAEBVC.c)
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x1800544C0 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ?Copy@CComBSTR@ATL@@QEBAPEAGXZ @ 0x18007CED0 (-Copy@CComBSTR@ATL@@QEBAPEAGXZ.c)
 */

ATL::CComBSTR *__fastcall ATL::CComBSTR::CComBSTR(ATL::CComBSTR *this, const struct ATL::CComBSTR *a2)
{
  unsigned __int16 *v4; // rax

  v4 = ATL::CComBSTR::Copy(a2);
  *(_QWORD *)this = v4;
  if ( *(_QWORD *)a2 && !v4 )
    ATL::AtlThrowImpl(-2147024882);
  return this;
}
