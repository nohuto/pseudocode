/*
 * XREFs of ?FetchResourceByUrl@CHttpRequest@@QEAAJPEBGKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXPEAVCByteStream@@_K0H@Z @ 0x180011360
 * Callers:
 *     ?PerformDownload@CSettingsDownloader@Diagnostics@Microsoft@@SAJAEBVCSettingsEndpoint@23@_NQEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@3AEAVCAutoDeleteFile@@AEAV?$shared_ptr@VCHttpRequest@@@6@PEAVCHttpRequestProxyWrapper@CProxyConfig@23@PEAX1@Z @ 0x1800A3258 (-PerformDownload@CSettingsDownloader@Diagnostics@Microsoft@@SAJAEBVCSettingsEndpoint@23@_NQEBGAE.c)
 * Callees:
 *     ?FetchResource@CHttpRequest@@QEAAJPEBG0KP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0H@Z @ 0x180010284 (-FetchResource@CHttpRequest@@QEAAJPEBG0KP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0H@Z.c)
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x180011F64 (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     memset @ 0x18005187C (memset.c)
 *     WPP_SF_ @ 0x180104898 (WPP_SF_.c)
 *     WPP_SF_d @ 0x180104D04 (WPP_SF_d.c)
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
  $BC2FB811D417144E831EE3AEA4A279C8 UrlComponents; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v19[264]; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int16 v20[520]; // [rsp+2D0h] [rbp+1D0h] BYREF

  v8 = 0;
  UrlComponents.dwStructSize = 0;
  memset(&UrlComponents.lpszScheme, 0, 0x60uLL);
  if ( pwszUrl )
  {
    v20[0] = 0;
    UrlComponents.lpszHostName = (LPSTR)v19;
    v19[0] = 0;
    UrlComponents.lpszUrlPath = (LPSTR)v20;
    UrlComponents.dwStructSize = 104;
    UrlComponents.dwHostNameLength = 260;
    UrlComponents.dwUrlPathLength = 520;
    if ( WinHttpCrackUrl(pwszUrl, 0, 0x80000000, &UrlComponents) )
    {
      LOBYTE(v8) = UrlComponents.nScheme == INTERNET_SCHEME_GOPHER;
      return (unsigned int)CHttpRequest::FetchResource(
                             this,
                             v19,
                             v20,
                             v8 | a3 & 0xFFFFFFFE,
                             v15,
                             v16,
                             UrlComponents.nPort,
                             v17,
                             a8);
    }
    else
    {
      LastError = GetLastError();
      v12 = ERROR_HR_FROM_WIN32(LastError);
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 120LL, &WPP_28bc919f90f7385e9d02fd8a5fc261bc_Traceguids, v12);
    }
  }
  else
  {
    v12 = -2147024809;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 119LL, &WPP_28bc919f90f7385e9d02fd8a5fc261bc_Traceguids);
  }
  return v12;
}
