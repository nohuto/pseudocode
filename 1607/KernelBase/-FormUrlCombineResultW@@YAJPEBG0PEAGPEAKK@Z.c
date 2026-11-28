/*
 * XREFs of ?FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z @ 0x180052DA0
 * Callers:
 *     UrlCombineW @ 0x180052D70 (UrlCombineW.c)
 * Callees:
 *     ?Setup@URL@@QEAAXPEBGK@Z @ 0x1800345C0 (-Setup@URL@@QEAAXPEBGK@Z.c)
 *     ??1URL_STRING@@QEAA@XZ @ 0x180034940 (--1URL_STRING@@QEAA@XZ.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x180034F3C (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x180052F90 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x1800534AC (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     UrlEscapeW @ 0x180053720 (UrlEscapeW.c)
 *     ?CopyOutW@@YAJPEAVShStrW@@PEAGPEAK@Z @ 0x180054270 (-CopyOutW@@YAJPEAVShStrW@@PEAGPEAK@Z.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18007D664 (memcpy_0.c)
 */

__int64 __fastcall FormUrlCombineResultW(
        const unsigned __int16 *a1,
        LPCWSTR lpString,
        unsigned __int16 *a3,
        unsigned int *a4,
        DWORD dwFlags)
{
  DWORD v5; // ebx
  unsigned int v10; // r9d
  int v11; // eax
  HRESULT v12; // edi
  unsigned int v13; // esi
  HRESULT v15; // eax
  _BYTE v16[40]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v17[40]; // [rsp+48h] [rbp-B8h] BYREF
  _WORD v18[68]; // [rsp+70h] [rbp-90h] BYREF
  _WORD *v19; // [rsp+F8h] [rbp-8h]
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
  URL::Setup((URL *)v17, a1);
  URL::Setup((URL *)v16, lpString);
  v24 = 256;
  v22 = 1LL;
  Src = &v30;
  v23 = 0LL;
  v21 = 0;
  v26 = v10;
  v25 = v10;
  v27 = 0;
  v28 = 1LL;
  v29 = 0;
  v11 = BlendUrls((struct URL *)v17, (struct URL *)v16, (struct URL_STRING *)&v21, v10);
  v12 = v11;
  if ( v11 < 0 )
  {
    if ( v11 == -2147467259 )
    {
      v18[0] = 0;
      v19 = v18;
      v20 = 65;
      v12 = SHUrlParse(a1, lpString, (struct ShStrW *)v18, v5);
      if ( v12 >= 0 )
      {
        v15 = CopyOutW((struct ShStrW *)v18, a3, a4);
        if ( v15 )
          v12 = v15;
      }
      ShStrW::Reset((ShStrW *)v18);
    }
  }
  else
  {
    v13 = v22 - 1;
    if ( (v5 & 0x24000000) != 0 && (v5 & 0x10000000) != 0 )
    {
      v12 = UrlEscapeW((PCWSTR)Src, a3, a4, v5);
    }
    else
    {
      if ( v13 > *a4 )
      {
        v12 = -2147467261;
      }
      else if ( a3 )
      {
        memcpy_0(a3, Src, 2LL * v13--);
      }
      *a4 = v13;
    }
  }
  URL_STRING::~URL_STRING((HLOCAL *)&v21);
  return (unsigned int)v12;
}
