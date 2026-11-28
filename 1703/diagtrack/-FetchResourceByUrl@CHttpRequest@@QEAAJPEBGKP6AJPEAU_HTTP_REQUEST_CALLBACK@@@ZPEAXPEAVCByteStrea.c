/*
 * XREFs of ?FetchResourceByUrl@CHttpRequest@@QEAAJPEBGKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXPEAVCByteStream@@_K0H@Z @ 0x18001D7DC
 * Callers:
 *     ?PerformDownload@CSettingsDownloader@Diagnostics@Microsoft@@SAJAEBVCSettingsEndpoint@23@_NQEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@3AEAVCAutoDeleteFile@@AEAVCWideStringStream@23@AEAV?$shared_ptr@VCHttpRequest@@@6@PEAVCHttpRequestProxyWrapper@CProxyConfig@23@PEAX1KKKK@Z @ 0x180005F34 (-PerformDownload@CSettingsDownloader@Diagnostics@Microsoft@@SAJAEBVCSettingsEndpoint@23@_NQEBGAE.c)
 * Callees:
 *     ?FetchResource@CHttpRequest@@QEAAJPEBG0KP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0H@Z @ 0x18001C894 (-FetchResource@CHttpRequest@@QEAAJPEBG0KP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0H@Z.c)
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x180071150 (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAX@Z @ 0x180078D50 (--3@YAXPEAX@Z.c)
 *     memset @ 0x180079ADE (memset.c)
 *     WPP_SF_ @ 0x180163BB4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x180163BD4 (WPP_SF_D.c)
 */

__int64 __fastcall CHttpRequest::FetchResourceByUrl(
        CHttpRequest *this,
        const WCHAR *a2,
        int a3,
        int (*a4)(struct _HTTP_REQUEST_CALLBACK *),
        void *a5,
        struct CByteStream *a6,
        unsigned __int64 a7,
        unsigned __int16 *a8,
        int a9)
{
  const WCHAR *v9; // r14
  int v10; // esi
  unsigned int Resource; // ebx
  CHAR *v13; // rdi
  DWORD LastError; // eax
  _QWORD *v15; // rcx
  __int64 v16; // rdx
  DWORD v17; // eax
  int (*v18)(struct _HTTP_REQUEST_CALLBACK *); // [rsp+20h] [rbp-318h]
  void *v19; // [rsp+28h] [rbp-310h]
  unsigned __int64 v20; // [rsp+38h] [rbp-300h]
  CHAR *v21; // [rsp+50h] [rbp-2E8h]
  CHAR *v22; // [rsp+50h] [rbp-2E8h]
  struct $BC2FB811D417144E831EE3AEA4A279C8 UrlComponents; // [rsp+80h] [rbp-2B8h] BYREF
  __int64 v27; // [rsp+F0h] [rbp-248h]
  unsigned __int16 v28[264]; // [rsp+100h] [rbp-238h] BYREF

  v27 = -2LL;
  v9 = a2;
  v10 = 0;
  UrlComponents.dwStructSize = 0;
  memset(&UrlComponents.lpszScheme, 0, 0x60uLL);
  if ( v9 )
  {
    try
    {
      v13 = (CHAR *)operator new(0x410uLL);
      v21 = v13;
    }
    catch ( ... )
    {
      v10 = 0;
      v13 = v21;
      v9 = a2;
    }
    if ( v13 )
    {
      *(_WORD *)v13 = 0;
      v28[0] = 0;
      UrlComponents.dwStructSize = 104;
      UrlComponents.lpszHostName = (LPSTR)v28;
      UrlComponents.dwHostNameLength = 260;
      UrlComponents.lpszUrlPath = v13;
      UrlComponents.dwUrlPathLength = 520;
      if ( WinHttpCrackUrl(v9, 0, 0x80000000, &UrlComponents) )
      {
LABEL_5:
        LOBYTE(v10) = UrlComponents.nScheme == INTERNET_SCHEME_GOPHER;
        Resource = CHttpRequest::FetchResource(
                     this,
                     v28,
                     (const WCHAR *)v13,
                     v10 | a3 & 0xFFFFFFFE,
                     v18,
                     v19,
                     UrlComponents.nPort,
                     v20,
                     a8);
LABEL_6:
        operator delete(v13);
        return Resource;
      }
      LastError = GetLastError();
      Resource = ERROR_HR_FROM_WIN32(LastError);
      if ( Resource != -2147024774 )
      {
        v15 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
          goto LABEL_6;
        v16 = 120LL;
        goto LABEL_16;
      }
      operator delete(v13);
      try
      {
        v13 = (CHAR *)operator new(0x1000uLL);
        v22 = v13;
      }
      catch ( ... )
      {
        v10 = 0;
        v13 = v22;
        v9 = a2;
      }
      if ( v13 )
      {
        *(_WORD *)v13 = 0;
        v28[0] = 0;
        UrlComponents.dwStructSize = 104;
        UrlComponents.lpszHostName = (LPSTR)v28;
        UrlComponents.dwHostNameLength = 260;
        UrlComponents.lpszUrlPath = v13;
        UrlComponents.dwUrlPathLength = 2048;
        if ( WinHttpCrackUrl(v9, 0, 0x80000000, &UrlComponents) )
          goto LABEL_5;
        v17 = GetLastError();
        Resource = ERROR_HR_FROM_WIN32(v17);
        v15 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
          goto LABEL_6;
        v16 = 121LL;
LABEL_16:
        WPP_SF_D(v15[2], v16, &WPP_1c90feb445c33ea20efb94a98f4e6996_Traceguids, Resource);
        goto LABEL_6;
      }
    }
    return (unsigned int)-2147024882;
  }
  Resource = -2147024809;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 119LL, &WPP_1c90feb445c33ea20efb94a98f4e6996_Traceguids);
  return Resource;
}
