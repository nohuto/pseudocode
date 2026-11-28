/*
 * XREFs of WpParseProfileNode @ 0x18025C1BC
 * Callers:
 *     WpParseProfileXmlDoc @ 0x18025C3C4 (WpParseProfileXmlDoc.c)
 * Callees:
 *     ?Xc_Process_user_allocate@@YAPEAX_K@Z @ 0x18025BDA4 (-Xc_Process_user_allocate@@YAPEAX_K@Z.c)
 *     WpFreeProfile @ 0x18025C078 (WpFreeProfile.c)
 *     ?XwParseWlanProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z @ 0x18025C68C (-XwParseWlanProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z.c)
 */

__int64 __fastcall WpParseProfileNode(struct IXMLDOMNode *a1, _QWORD *a2, __int64 a3)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rbx
  unsigned int v8; // ebp
  unsigned int v9; // eax
  __int64 v10; // rcx
  _OWORD *v11; // rax
  __int128 v12; // xmm1
  unsigned int v14; // [rsp+38h] [rbp+10h] BYREF

  v14 = 0;
  if ( a2 )
    *a2 = 0LL;
  v6 = Xc_Process_user_allocate(0x230uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 5) = 1;
    *((_DWORD *)v6 + 134) = 5304833;
    v9 = XwParseWlanProfile(a1, (struct _PM_PROFILE *)v6, &v14);
    v8 = v9;
    if ( !v9 && a2 )
    {
      *a2 = v7;
      v7 = 0LL;
    }
    if ( v7 )
    {
      if ( v9 && a3 )
      {
        v10 = 4LL;
        *(_DWORD *)(a3 + 512) = v14;
        v11 = v7 + 3;
        do
        {
          *(_OWORD *)a3 = *v11;
          *(_OWORD *)(a3 + 16) = v11[1];
          *(_OWORD *)(a3 + 32) = v11[2];
          *(_OWORD *)(a3 + 48) = v11[3];
          *(_OWORD *)(a3 + 64) = v11[4];
          *(_OWORD *)(a3 + 80) = v11[5];
          *(_OWORD *)(a3 + 96) = v11[6];
          a3 += 128LL;
          v12 = v11[7];
          v11 += 8;
          *(_OWORD *)(a3 - 16) = v12;
          --v10;
        }
        while ( v10 );
      }
      WpFreeProfile(v7);
    }
  }
  else
  {
    return GetLastError();
  }
  return v8;
}
