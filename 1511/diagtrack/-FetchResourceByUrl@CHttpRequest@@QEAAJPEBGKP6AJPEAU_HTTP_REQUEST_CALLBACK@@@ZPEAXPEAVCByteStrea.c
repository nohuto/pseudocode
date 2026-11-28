/*
 * XREFs of ?FetchResourceByUrl@CHttpRequest@@QEAAJPEBGKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXPEAVCByteStream@@_K0H@Z @ 0x18008839C
 * Callers:
 *     ?PerformDownload@CSettingsDownloader@Diagnostics@Microsoft@@SAJQEBG00AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@11W4SettingsType@23@AEAV45@AEAVCAutoDeleteFile@@AEAV?$shared_ptr@VCHttpRequest@@@5@PEAVCHttpRequestProxyWrapper@CProxyConfig@23@_N@Z @ 0x1800C5358 (-PerformDownload@CSettingsDownloader@Diagnostics@Microsoft@@SAJQEBG00AEBV-$basic_string@GU-$char.c)
 * Callees:
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x18002C4A0 (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 *     ?FetchResource@CHttpRequest@@QEAAJPEBG0KP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0H@Z @ 0x1800884B0 (-FetchResource@CHttpRequest@@QEAAJPEBG0KP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0H@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     memset_0 @ 0x18008C520 (memset_0.c)
 *     WPP_SF_ @ 0x180102468 (WPP_SF_.c)
 *     WPP_SF_D @ 0x18010248C (WPP_SF_D.c)
 */

__int64 __fastcall CHttpRequest::FetchResourceByUrl(
        CHttpRequest *this,
        LPCWSTR pwszUrl,
        int a3,
        int (*a4)(struct _HTTP_REQUEST_CALLBACK *),
        void *a5,
        struct CByteStream *a6,
        unsigned __int64 a7,
        unsigned __int16 *a8)
{
  int v8; // ebx
  unsigned int v12; // ebx
  DWORD LastError; // eax
  int (*v15)(struct _HTTP_REQUEST_CALLBACK *); // [rsp+20h] [rbp-E0h]
  void *v16; // [rsp+28h] [rbp-D8h]
  unsigned __int64 v17; // [rsp+38h] [rbp-C8h]
  int v18; // [rsp+48h] [rbp-B8h]
  $BC2FB811D417144E831EE3AEA4A279C8 UrlComponents; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v20[264]; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int16 v21[520]; // [rsp+2D0h] [rbp+1D0h] BYREF

  v8 = 0;
  UrlComponents.dwStructSize = 0;
  memset_0(&UrlComponents.lpszScheme, 0, 0x60uLL);
  if ( pwszUrl )
  {
    v21[0] = 0;
    UrlComponents.lpszHostName = (LPSTR)v20;
    v20[0] = 0;
    UrlComponents.lpszUrlPath = (LPSTR)v21;
    UrlComponents.dwStructSize = 104;
    UrlComponents.dwHostNameLength = 260;
    UrlComponents.dwUrlPathLength = 520;
    if ( WinHttpCrackUrl(pwszUrl, 0, 0x80000000, &UrlComponents) )
    {
      LOBYTE(v8) = UrlComponents.nScheme == INTERNET_SCHEME_GOPHER;
      return (unsigned int)CHttpRequest::FetchResource(
                             this,
                             v20,
                             v21,
                             v8 | a3 & 0xFFFFFFFE,
                             v15,
                             v16,
                             UrlComponents.nPort,
                             v17,
                             a8,
                             v18);
    }
    else
    {
      LastError = GetLastError();
      v12 = ERROR_HR_FROM_WIN32(LastError);
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 118LL, &WPP_751ceb06670a68f026d45ec6ae3e15f8_Traceguids, v12);
    }
  }
  else
  {
    v12 = -2147024809;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 117LL, &WPP_751ceb06670a68f026d45ec6ae3e15f8_Traceguids);
  }
  return v12;
}
