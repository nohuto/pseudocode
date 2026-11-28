/*
 * XREFs of ?QueryStringValue@Accommodation@@CAHAEAVCRegKey@ATL@@PEAGAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@3@@Z @ 0x180297670
 * Callers:
 *     ?Open@Accommodation@@SAPEAV1@PEBG@Z @ 0x180297378 (-Open@Accommodation@@SAPEAV1@PEBG@Z.c)
 * Callees:
 *     ??_U@YAPEAX_K@Z @ 0x180018A00 (--_U@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z @ 0x180296274 (-QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z.c)
 *     ??4?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAAEAV01@PEBD@Z @ 0x180296E98 (--4-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAAEAV01@PEBD@Z.c)
 *     ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z @ 0x180297928 (-SetString@-$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z.c)
 */

__int64 __fastcall Accommodation::QueryStringValue(HKEY *this, WCHAR *a2, LPWSTR *a3)
{
  LPWSTR *v3; // r14
  const WCHAR *v4; // r13
  HKEY *v5; // r12
  unsigned int v6; // r15d
  __int64 v7; // rsi
  BYTE *v8; // rax
  BYTE *v9; // rdi
  __int64 v10; // rax
  LSTATUS MUIStringW; // eax
  unsigned int v13; // [rsp+40h] [rbp-888h] BYREF
  BYTE *v14; // [rsp+48h] [rbp-880h]
  unsigned __int16 *v15; // [rsp+50h] [rbp-878h]
  ATL::CRegKey *v16; // [rsp+58h] [rbp-870h]
  LPWSTR *v17; // [rsp+60h] [rbp-868h]
  __int64 v18; // [rsp+68h] [rbp-860h]
  WCHAR pszOutBuf[1024]; // [rsp+70h] [rbp-858h] BYREF
  ATL::CAtlException *v20; // [rsp+870h] [rbp-58h] BYREF
  ATL::CAtlException *v21; // [rsp+878h] [rbp-50h] BYREF
  ATL::CAtlException *v22; // [rsp+880h] [rbp-48h] BYREF

  v18 = -2LL;
  v3 = a3;
  v4 = a2;
  v5 = this;
  v16 = (ATL::CRegKey *)this;
  v15 = (unsigned __int16 *)a2;
  v17 = a3;
  v6 = 1;
  try
  {
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::operator=(a3);
  }
  catch ( ATL::CAtlException *v20 )
  {
    return 0LL;
  }
  v13 = 0;
  if ( ATL::CRegKey::QueryStringValue(v5, v4, 0LL, &v13) || !v13 )
    return 1LL;
  v7 = -1LL;
  v8 = (BYTE *)operator new[](saturated_mul(v13, 2uLL));
  v9 = v8;
  v14 = v8;
  if ( !v8 )
    return 0LL;
  *(_WORD *)v8 = 0;
  if ( !ATL::CRegKey::QueryStringValue(v5, v4, v8, &v13) && v13 )
  {
    if ( v13 > 0x400 )
      *((_WORD *)v9 + 1023) = 0;
    try
    {
      v10 = -1LL;
      do
        ++v10;
      while ( *(_WORD *)&v9[2 * v10] );
      ATL::CSimpleStringT<unsigned short,0>::SetString(v3, v9, (unsigned int)v10);
    }
    catch ( ATL::CAtlException *v21 )
    {
      v13 = 0;
      v7 = -1LL;
      v6 = 0;
      v9 = v14;
      v4 = (const WCHAR *)v15;
      v5 = (HKEY *)v16;
      v3 = v17;
    }
  }
  if ( *(_WORD *)v9 == 64 && v6 )
  {
    MUIStringW = RegLoadMUIStringW(*v5, v4, pszOutBuf, 0x400u, 0LL, 1u, 0LL);
    try
    {
      if ( MUIStringW )
      {
        ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::operator=(v3);
      }
      else
      {
        pszOutBuf[1023] = 0;
        do
          ++v7;
        while ( pszOutBuf[v7] );
        ATL::CSimpleStringT<unsigned short,0>::SetString(v3, pszOutBuf, (unsigned int)v7);
      }
    }
    catch ( ATL::CAtlException *v22 )
    {
      v13 = 0;
      v6 = 0;
      v9 = v14;
    }
  }
  operator delete[](v9);
  return v6;
}
