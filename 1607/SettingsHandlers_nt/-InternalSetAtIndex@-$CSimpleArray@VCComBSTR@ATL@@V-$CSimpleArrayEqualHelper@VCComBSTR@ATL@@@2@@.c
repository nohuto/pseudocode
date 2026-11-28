/*
 * XREFs of ?InternalSetAtIndex@?$CSimpleArray@VCComBSTR@ATL@@V?$CSimpleArrayEqualHelper@VCComBSTR@ATL@@@2@@ATL@@QEAAXHAEBVCComBSTR@2@@Z @ 0x1802AC89C
 * Callers:
 *     ?Add@?$CSimpleArray@VCComBSTR@ATL@@V?$CSimpleArrayEqualHelper@VCComBSTR@ATL@@@2@@ATL@@QEAAHAEBVCComBSTR@2@@Z @ 0x1802ABBA8 (-Add@-$CSimpleArray@VCComBSTR@ATL@@V-$CSimpleArrayEqualHelper@VCComBSTR@ATL@@@2@@ATL@@QEAAHAEBVC.c)
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x18004FC94 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ?Copy@CComBSTR@ATL@@QEBAPEAGXZ @ 0x1802ABC2C (-Copy@CComBSTR@ATL@@QEBAPEAGXZ.c)
 */

// Hidden C++ exception states: #wind=2
unsigned __int16 *__fastcall ATL::CSimpleArray<ATL::CComBSTR,ATL::CSimpleArrayEqualHelper<ATL::CComBSTR>>::InternalSetAtIndex(
        unsigned __int16 **a1,
        int a2,
        LPCSTR *a3)
{
  unsigned __int16 *result; // rax
  unsigned __int16 **v5; // rdi

  result = *a1;
  v5 = (unsigned __int16 **)&(*a1)[4 * a2];
  if ( v5 )
  {
    result = ATL::CComBSTR::Copy(a3);
    *v5 = result;
    if ( *a3 )
    {
      if ( !result )
        ATL::AtlThrowImpl(-2147024882);
    }
  }
  return result;
}
