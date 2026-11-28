/*
 * XREFs of ?Copy@CComBSTR@ATL@@QEBAPEAGXZ @ 0x1802ABC2C
 * Callers:
 *     ??4CComBSTR@ATL@@QEAAAEAV01@AEBV01@@Z @ 0x1802ABA80 (--4CComBSTR@ATL@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?InternalSetAtIndex@?$CSimpleArray@VCComBSTR@ATL@@V?$CSimpleArrayEqualHelper@VCComBSTR@ATL@@@2@@ATL@@QEAAXHAEBVCComBSTR@2@@Z @ 0x1802AC89C (-InternalSetAtIndex@-$CSimpleArray@VCComBSTR@ATL@@V-$CSimpleArrayEqualHelper@VCComBSTR@ATL@@@2@@.c)
 * Callees:
 *     <none>
 */

unsigned __int16 *__fastcall ATL::CComBSTR::Copy(LPCSTR *this)
{
  CHAR *v2; // rcx
  UINT v4; // eax

  v2 = (CHAR *)*this;
  if ( !v2 )
    return 0LL;
  v4 = SysStringByteLen((BSTR)v2);
  return (unsigned __int16 *)SysAllocStringByteLen(*this, v4);
}
