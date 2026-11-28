/*
 * XREFs of ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x1800B28E4
 * Callers:
 *     UrlCombineA @ 0x1800B36E0 (UrlCombineA.c)
 * Callees:
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x180032AE0 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 *     ?Setup@URL@@QEAAXPEBGK@Z @ 0x180034B70 (-Setup@URL@@QEAAXPEBGK@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x180035B88 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x180035CC4 (-_SetStr@ShStrW@@AEAAJPEBDK@Z.c)
 *     LocalFree @ 0x180036580 (LocalFree.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x180048240 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x180048568 (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?Reset@ShStrA@@QEAAXXZ @ 0x180061EC8 (-Reset@ShStrA@@QEAAXXZ.c)
 *     ?_SetStr@ShStrA@@AEAAJPEBGK@Z @ 0x180061EF8 (-_SetStr@ShStrA@@AEAAJPEBGK@Z.c)
 *     ?CopyOutA@@YAJPEAVShStrA@@PEADPEAK@Z @ 0x1800622D8 (-CopyOutA@@YAJPEAVShStrA@@PEADPEAK@Z.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 */

__int64 __fastcall FormUrlCombineResultA(LPCCH lpMultiByteStr, LPCCH a2, char *a3, unsigned int *a4, unsigned int a5)
{
  unsigned int v7; // esi
  int v10; // r9d
  int v11; // eax
  int v12; // edi
  int v13; // eax
  const WCHAR *v14; // rbx
  int v15; // eax
  const WCHAR *v16; // rbx
  const WCHAR *v17; // rbx
  int v18; // eax
  int v19; // eax
  const unsigned __int16 *v21[5]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v22[40]; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v23[72]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE *v24; // [rsp+B8h] [rbp-48h]
  int v25; // [rsp+C0h] [rbp-40h]
  struct ShStrW *v26[17]; // [rsp+D0h] [rbp-30h] BYREF
  LPCWCH lpWideCharStr; // [rsp+158h] [rbp+58h]
  int v28; // [rsp+160h] [rbp+60h]
  _WORD v29[68]; // [rsp+170h] [rbp+70h] BYREF
  LPCWSTR lpString; // [rsp+1F8h] [rbp+F8h]
  int v31; // [rsp+200h] [rbp+100h]
  _WORD v32[68]; // [rsp+210h] [rbp+110h] BYREF
  unsigned __int16 *v33; // [rsp+298h] [rbp+198h]
  int v34; // [rsp+2A0h] [rbp+1A0h]
  int v35; // [rsp+2B0h] [rbp+1B0h] BYREF
  __int64 v36; // [rsp+2B4h] [rbp+1B4h]
  __int64 v37; // [rsp+2C0h] [rbp+1C0h]
  unsigned int v38; // [rsp+2C8h] [rbp+1C8h]
  int v39; // [rsp+2D0h] [rbp+1D0h]
  int v40; // [rsp+2D4h] [rbp+1D4h]
  int v41; // [rsp+2D8h] [rbp+1D8h]
  __int64 v42; // [rsp+2DCh] [rbp+1DCh]
  int v43; // [rsp+2E4h] [rbp+1E4h]
  char v44; // [rsp+2EAh] [rbp+1EAh] BYREF
  HLOCAL hMem; // [rsp+4F0h] [rbp+3F0h]

  v7 = a5 ^ 0x20000000;
  if ( (a5 & 0x24000000) != 0x24000000 )
    v7 = a5;
  v33 = v32;
  v32[0] = 0;
  v29[0] = 0;
  lpString = v29;
  v34 = 65;
  v31 = 65;
  ShStrW::Reset((ShStrW *)v32);
  if ( (int)ShStrW::_SetStr((ShStrW *)v32, lpMultiByteStr) < 0
    || (ShStrW::Reset((ShStrW *)v29), (int)ShStrW::_SetStr((ShStrW *)v29, a2) < 0) )
  {
    v12 = -2147024882;
  }
  else
  {
    URL::Setup((URL *)v22, v33);
    URL::Setup((URL *)v21, lpString);
    v38 = 256;
    hMem = &v44;
    v36 = 1LL;
    v37 = 0LL;
    v35 = 0;
    v40 = v10;
    v39 = v10;
    v41 = 0;
    v42 = 1LL;
    v43 = 0;
    v11 = BlendUrls((struct URL *)v22, v21, (struct URL_STRING *)&v35, v10);
    v12 = v11;
    if ( v11 < 0 )
    {
      if ( v11 == -2147467259 )
      {
        lpWideCharStr = (LPCWCH)v26;
        LOWORD(v26[0]) = 0;
        v28 = 65;
        v12 = SHUrlParse(v33, lpString, v26, v7);
        if ( v12 >= 0 )
        {
          v17 = lpWideCharStr;
          v24 = v23;
          v23[0] = 0;
          v25 = 65;
          ShStrA::Reset((ShStrA *)v23);
          v18 = ShStrA::_SetStr((ShStrA *)v23, v17);
          if ( v18 )
            v12 = v18;
          if ( v12 >= 0 )
          {
            v19 = CopyOutA((struct ShStrA *)v23, a3, a4);
            if ( v19 )
              v12 = v19;
          }
          ShStrA::Reset((ShStrA *)v23);
        }
        ShStrW::Reset((ShStrW *)v26);
      }
    }
    else
    {
      v23[0] = 0;
      v25 = 65;
      v24 = v23;
      if ( (v7 & 0x24000000) != 0 && (v7 & 0x10000000) != 0 )
      {
        lpWideCharStr = (LPCWCH)v26;
        LOWORD(v26[0]) = 0;
        v28 = 65;
        v13 = SHUrlEscape((WCHAR *)hMem, v26, v7);
        v14 = lpWideCharStr;
        v12 = v13;
        ShStrA::Reset((ShStrA *)v23);
        v15 = ShStrA::_SetStr((ShStrA *)v23, v14);
        if ( v15 )
          v12 = v15;
        ShStrW::Reset((ShStrW *)v26);
      }
      else
      {
        v16 = (const WCHAR *)hMem;
        ShStrA::Reset((ShStrA *)v23);
        v12 = ShStrA::_SetStr((ShStrA *)v23, v16);
      }
      if ( v12 >= 0 )
        v12 = CopyOutA((struct ShStrA *)v23, a3, a4);
      ShStrA::Reset((ShStrA *)v23);
    }
    if ( v38 > 0x100 )
      LocalFree(hMem);
  }
  ShStrW::Reset((ShStrW *)v29);
  ShStrW::Reset((ShStrW *)v32);
  return (unsigned int)v12;
}
