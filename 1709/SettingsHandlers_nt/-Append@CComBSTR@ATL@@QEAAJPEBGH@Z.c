/*
 * XREFs of ?Append@CComBSTR@ATL@@QEAAJPEBGH@Z @ 0x18007BA8C
 * Callers:
 *     ?Append@CComBSTR@ATL@@QEAAJPEBG@Z @ 0x18007BA68 (-Append@CComBSTR@ATL@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?AtlCrtErrorCheck@ATL@@YAHH@Z @ 0x18004BC4C (-AtlCrtErrorCheck@ATL@@YAHH@Z.c)
 */

__int64 __fastcall ATL::CComBSTR::Append(const void **this, const unsigned __int16 *a2, int a3)
{
  __int64 v3; // rbp
  OLECHAR *v6; // rcx
  signed int v7; // eax
  __int64 v8; // rsi
  signed int v9; // edi
  BSTR v11; // r14
  errno_t v12; // eax
  errno_t v13; // eax

  v3 = a3;
  if ( a2 )
  {
    v6 = (OLECHAR *)*this;
    if ( !v6 || a3 )
    {
      v7 = SysStringLen(v6);
      v8 = v7;
      v9 = v7 + v3;
      if ( v7 + (int)v3 < v7 )
        return 2147942414LL;
      v11 = SysAllocStringLen(0LL, v9);
      if ( !v11 )
        return 2147942414LL;
      if ( SysStringLen((BSTR)*this) )
      {
        v12 = memcpy_s(v11, 2LL * v9, *this, 2 * v8);
        ATL::AtlCrtErrorCheck(v12);
      }
      v13 = memcpy_s(&v11[v8], 2 * v3, a2, 2 * v3);
      ATL::AtlCrtErrorCheck(v13);
      v11[v9] = 0;
      SysFreeString((BSTR)*this);
      *this = v11;
    }
  }
  return 0LL;
}
