/*
 * XREFs of ?FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z @ 0x180023640
 * Callers:
 *     UrlCombineW @ 0x180053610 (UrlCombineW.c)
 * Callees:
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x18000F88C (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     ?Setup@URL@@QEAAXPEBGK@Z @ 0x180024A2C (-Setup@URL@@QEAAXPEBGK@Z.c)
 *     ??1URL_STRING@@QEAA@XZ @ 0x180024E10 (--1URL_STRING@@QEAA@XZ.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x1800256F4 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x180026AD4 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 *     ?CopyOutW@@YAJPEAVShStrW@@PEAGPEAK@Z @ 0x180027380 (-CopyOutW@@YAJPEAVShStrW@@PEAGPEAK@Z.c)
 *     UrlEscapeW @ 0x1800605E0 (UrlEscapeW.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18007D154 (memcpy_0.c)
 */

__int64 __fastcall FormUrlCombineResultW(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned int *a4,
        DWORD dwFlags)
{
  DWORD v5; // ebx
  unsigned int v10; // r8d
  unsigned int v11; // r9d
  int v12; // eax
  int v13; // edi
  unsigned int v14; // esi
  int v16; // eax
  _BYTE v17[40]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v18[40]; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 *v19[18]; // [rsp+70h] [rbp-90h] BYREF
  int v20; // [rsp+100h] [rbp+0h]
  int v21; // [rsp+110h] [rbp+10h] BYREF
  __int64 v22; // [rsp+114h] [rbp+14h]
  __int64 v23; // [rsp+120h] [rbp+20h]
  int v24; // [rsp+128h] [rbp+28h]
  unsigned int v25; // [rsp+130h] [rbp+30h]
  unsigned int v26; // [rsp+134h] [rbp+34h]
  int v27; // [rsp+138h] [rbp+38h]
  __int64 v28; // [rsp+13Ch] [rbp+3Ch]
  int v29; // [rsp+144h] [rbp+44h]
  char v30; // [rsp+14Ah] [rbp+4Ah] BYREF
  void *Src; // [rsp+350h] [rbp+250h]

  v5 = dwFlags;
  if ( (dwFlags & 0x24000000) == 0x24000000 )
    v5 = dwFlags ^ 0x20000000;
  URL::Setup((URL *)v17, a1, (unsigned int)a3);
  URL::Setup((URL *)v18, a2, v10);
  v24 = 256;
  v22 = 1LL;
  Src = &v30;
  v23 = 0LL;
  v21 = 0;
  v26 = v11;
  v25 = v11;
  v27 = 0;
  v28 = 1LL;
  v29 = 0;
  v12 = BlendUrls((struct URL *)v17, (struct URL *)v18, (struct URL_STRING *)&v21, v11);
  v13 = v12;
  if ( v12 < 0 )
  {
    if ( v12 == -2147467259 )
    {
      LOWORD(v19[0]) = 0;
      v19[17] = (unsigned __int16 *)v19;
      v20 = 65;
      v13 = SHUrlParse(a1, a2, v19, v5);
      if ( v13 >= 0 )
      {
        v16 = CopyOutW((struct ShStrW *)v19, a3, a4);
        if ( v16 )
          v13 = v16;
      }
      ShStrW::Reset((ShStrW *)v19);
    }
  }
  else
  {
    v14 = v22 - 1;
    if ( (v5 & 0x24000000) != 0 && (v5 & 0x10000000) != 0 )
    {
      v13 = UrlEscapeW((PCWSTR)Src, a3, a4, v5);
    }
    else
    {
      if ( v14 > *a4 )
      {
        v13 = -2147467261;
      }
      else if ( a3 )
      {
        memcpy_0(a3, Src, 2LL * v14--);
      }
      *a4 = v14;
    }
  }
  URL_STRING::~URL_STRING((URL_STRING *)&v21);
  return (unsigned int)v13;
}
