/*
 * XREFs of ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x1800A120C
 * Callers:
 *     UrlCombineA @ 0x1800A1FF0 (UrlCombineA.c)
 * Callees:
 *     ?_SetStr@ShStrA@@AEAAJPEBGK@Z @ 0x180005FDC (-_SetStr@ShStrA@@AEAAJPEBGK@Z.c)
 *     ?Setup@URL@@QEAAXPEBGK@Z @ 0x1800345C0 (-Setup@URL@@QEAAXPEBGK@Z.c)
 *     ??1URL_STRING@@QEAA@XZ @ 0x180034940 (--1URL_STRING@@QEAA@XZ.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x180034F3C (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x18003508C (-_SetStr@ShStrW@@AEAAJPEBDK@Z.c)
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x180052F90 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x1800534AC (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x180054920 (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?CopyOutA@@YAJPEAVShStrA@@PEADPEAK@Z @ 0x18005590C (-CopyOutA@@YAJPEAVShStrA@@PEADPEAK@Z.c)
 *     ?Reset@ShStrA@@QEAAXXZ @ 0x1800559E4 (-Reset@ShStrA@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 */

__int64 __fastcall FormUrlCombineResultA(LPCSTR lpString, LPCSTR a2, char *a3, unsigned int *a4, unsigned int a5)
{
  unsigned int v5; // ebx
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
  unsigned __int16 *v26[17]; // [rsp+D0h] [rbp-30h] BYREF
  LPCWCH lpWideCharStr; // [rsp+158h] [rbp+58h]
  int v28; // [rsp+160h] [rbp+60h]
  _WORD v29[68]; // [rsp+170h] [rbp+70h] BYREF
  LPCWSTR v30; // [rsp+1F8h] [rbp+F8h]
  int v31; // [rsp+200h] [rbp+100h]
  _WORD v32[68]; // [rsp+210h] [rbp+110h] BYREF
  unsigned __int16 *v33; // [rsp+298h] [rbp+198h]
  int v34; // [rsp+2A0h] [rbp+1A0h]
  int v35; // [rsp+2B0h] [rbp+1B0h] BYREF
  __int64 v36; // [rsp+2B4h] [rbp+1B4h]
  __int64 v37; // [rsp+2C0h] [rbp+1C0h]
  int v38; // [rsp+2C8h] [rbp+1C8h]
  int v39; // [rsp+2D0h] [rbp+1D0h]
  int v40; // [rsp+2D4h] [rbp+1D4h]
  int v41; // [rsp+2D8h] [rbp+1D8h]
  __int64 v42; // [rsp+2DCh] [rbp+1DCh]
  int v43; // [rsp+2E4h] [rbp+1E4h]
  char v44; // [rsp+2EAh] [rbp+1EAh] BYREF
  LPCWCH lpStringa; // [rsp+4F0h] [rbp+3F0h]

  v5 = a5;
  if ( (a5 & 0x24000000) == 0x24000000 )
    v5 = a5 ^ 0x20000000;
  v33 = v32;
  v32[0] = 0;
  v29[0] = 0;
  v30 = v29;
  v34 = 65;
  v31 = 65;
  ShStrW::Reset((ShStrW *)v32);
  if ( (int)ShStrW::_SetStr((ShStrW *)v32, lpString) < 0
    || (ShStrW::Reset((ShStrW *)v29), (int)ShStrW::_SetStr((ShStrW *)v29, a2) < 0) )
  {
    v12 = -2147024882;
  }
  else
  {
    URL::Setup((URL *)v22, v33);
    URL::Setup((URL *)v21, v30);
    v38 = 256;
    lpStringa = (LPCWCH)&v44;
    v36 = 1LL;
    v37 = 0LL;
    v35 = 0;
    v40 = v10;
    v39 = v10;
    v41 = 0;
    v42 = 1LL;
    v43 = 0;
    v11 = BlendUrls((struct URL *)v22, v21, (unsigned __int16 **)&v35, v10);
    v12 = v11;
    if ( v11 < 0 )
    {
      if ( v11 == -2147467259 )
      {
        lpWideCharStr = (LPCWCH)v26;
        v28 = 65;
        LOWORD(v26[0]) = 0;
        v12 = SHUrlParse(v33, v30, v26, v5);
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
      v24 = v23;
      v25 = 65;
      if ( (v5 & 0x24000000) != 0 && (v5 & 0x10000000) != 0 )
      {
        lpWideCharStr = (LPCWCH)v26;
        LOWORD(v26[0]) = 0;
        v28 = 65;
        v13 = SHUrlEscape((WCHAR *)lpStringa, (struct ShStrW *)v26, v5);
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
        v16 = lpStringa;
        ShStrA::Reset((ShStrA *)v23);
        v12 = ShStrA::_SetStr((ShStrA *)v23, v16);
      }
      if ( v12 >= 0 )
        v12 = CopyOutA((struct ShStrA *)v23, a3, a4);
      ShStrA::Reset((ShStrA *)v23);
    }
    URL_STRING::~URL_STRING((HLOCAL *)&v35);
  }
  ShStrW::Reset((ShStrW *)v29);
  ShStrW::Reset((ShStrW *)v32);
  return (unsigned int)v12;
}
