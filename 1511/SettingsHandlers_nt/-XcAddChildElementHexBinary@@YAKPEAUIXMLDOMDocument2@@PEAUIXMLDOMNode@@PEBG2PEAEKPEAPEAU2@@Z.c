/*
 * XREFs of ?XcAddChildElementHexBinary@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2PEAEKPEAPEAU2@@Z @ 0x180245E7C
 * Callers:
 *     _generateUserLogonCredNode @ 0x180243F28 (_generateUserLogonCredNode.c)
 * Callees:
 *     ?XcAddChildElement@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG22PEAPEAU2@@Z @ 0x1802459DC (-XcAddChildElement@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG22PEAPEAU2@@Z.c)
 *     ?Xc_Process_user_allocate@@YAPEAX_K@Z @ 0x1802473FC (-Xc_Process_user_allocate@@YAPEAX_K@Z.c)
 *     ?Xc_Process_user_free@@YAXPEAX@Z @ 0x180247460 (-Xc_Process_user_free@@YAXPEAX@Z.c)
 */

__int64 __fastcall XcAddChildElementHexBinary(
        struct IXMLDOMDocument2 *a1,
        struct IXMLDOMDocument2 *a2,
        const OLECHAR *a3,
        const OLECHAR *a4,
        unsigned __int8 *a5,
        unsigned int a6)
{
  unsigned __int16 *v10; // rdi
  unsigned int v11; // ebx
  unsigned int v12; // edx
  __int64 v14; // r9
  unsigned __int8 v15; // al
  unsigned __int16 v16; // cx
  __int64 v17; // rax
  __int64 v18; // rdx
  unsigned __int8 v19; // al
  unsigned __int16 v20; // cx

  v10 = (unsigned __int16 *)Xc_Process_user_allocate(2LL * (2 * a6 + 1));
  if ( v10 )
  {
    v12 = 0;
    if ( a6 )
    {
      v14 = a6;
      do
      {
        v15 = *a5 >> 4;
        if ( v15 >= 0xAu )
          v16 = v15 + 55;
        else
          v16 = v15 + 48;
        v17 = v12;
        v18 = v12 + 1;
        v10[v17] = v16;
        v19 = *a5 & 0xF;
        if ( v19 >= 0xAu )
          v20 = v19 + 55;
        else
          v20 = v19 + 48;
        ++a5;
        v10[v18] = v20;
        v12 = v18 + 1;
        --v14;
      }
      while ( v14 );
    }
    v10[v12] = 0;
    v11 = XcAddChildElement(a1, a2, a3, a4, v10, 0LL);
    Xc_Process_user_free(v10);
  }
  else
  {
    return GetLastError();
  }
  return v11;
}
