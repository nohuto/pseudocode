/*
 * XREFs of ?FetchResourceByUrl@CHttpRequest@@QEAAJPEBGKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXPEAVCByteStream@@_K0HH@Z @ 0x18000FAF8
 * Callers:
 *     ?PerformDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJW4OneSettingsVersion@23@AEBVSettingsEndpoint@23@_NQEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@4AEAVAutoDeleteFile@@AEAVWideStringStream@23@AEAV?$shared_ptr@VCHttpRequest@@@7@2KKKK@Z @ 0x180088324 (-PerformDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJW4OneSettingsVersion@23@AEBVSettin.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     memset @ 0x1800069D4 (memset.c)
 *     ??_U@YAPEAX_K@Z @ 0x180007860 (--_U@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x180144940 (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 *     ?FetchResource@CHttpRequest@@QEAAJPEBG0KP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0H@Z @ 0x1801449A4 (-FetchResource@CHttpRequest@@QEAAJPEBG0KP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0H@Z.c)
 *     WPP_SF_ @ 0x180145EBC (WPP_SF_.c)
 *     WPP_SF_D @ 0x180146270 (WPP_SF_D.c)
 */

__int64 __fastcall CHttpRequest::FetchResourceByUrl(
        CHttpRequest *this,
        const WCHAR *a2,
        int a3,
        int (*a4)(struct _HTTP_REQUEST_CALLBACK *),
        void *a5,
        struct CByteStream *a6,
        unsigned __int64 a7,
        const unsigned __int16 *a8,
        int a9,
        int a10)
{
  const WCHAR *v10; // r14
  int v11; // esi
  unsigned int Resource; // edi
  CHAR *v13; // rbx
  DWORD LastError; // eax
  CString *v15; // rcx
  __int64 v16; // rdx
  DWORD v17; // eax
  int (*v19)(struct _HTTP_REQUEST_CALLBACK *); // [rsp+20h] [rbp-318h]
  void *v20; // [rsp+28h] [rbp-310h]
  unsigned __int64 v21; // [rsp+38h] [rbp-300h]
  int v22; // [rsp+48h] [rbp-2F0h]
  CHAR *v23; // [rsp+50h] [rbp-2E8h]
  CHAR *v24; // [rsp+50h] [rbp-2E8h]
  $BC2FB811D417144E831EE3AEA4A279C8 UrlComponents; // [rsp+80h] [rbp-2B8h] BYREF
  __int64 v29; // [rsp+F0h] [rbp-248h]
  unsigned __int16 v30[264]; // [rsp+100h] [rbp-238h] BYREF

  v29 = -2LL;
  v10 = a2;
  v11 = 0;
  UrlComponents.dwStructSize = 0;
  memset(&UrlComponents.lpszScheme, 0, 0x60uLL);
  if ( v10 )
  {
    try
    {
      v13 = (CHAR *)operator new[](0x410uLL);
      v23 = v13;
    }
    catch ( ... )
    {
      v11 = 0;
      v13 = v23;
      v10 = a2;
    }
    if ( !v13 )
      return (unsigned int)-2147024882;
    *(_WORD *)v13 = 0;
    v30[0] = 0;
    UrlComponents.dwStructSize = 104;
    UrlComponents.lpszHostName = (LPSTR)v30;
    UrlComponents.dwHostNameLength = 260;
    UrlComponents.lpszUrlPath = v13;
    UrlComponents.dwUrlPathLength = 520;
    if ( !WinHttpCrackUrl(v10, 0, 0, &UrlComponents) )
    {
      LastError = GetLastError();
      Resource = ERROR_HR_FROM_WIN32(LastError);
      if ( Resource != -2147024774 )
      {
        v15 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CString *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
          goto LABEL_20;
        v16 = 123LL;
        goto LABEL_12;
      }
      operator delete(v13);
      try
      {
        v13 = (CHAR *)operator new[](0x1000uLL);
        v24 = v13;
      }
      catch ( ... )
      {
        v11 = 0;
        v13 = v24;
        v10 = a2;
      }
      if ( !v13 )
        return (unsigned int)-2147024882;
      *(_WORD *)v13 = 0;
      v30[0] = 0;
      UrlComponents.dwStructSize = 104;
      UrlComponents.lpszHostName = (LPSTR)v30;
      UrlComponents.dwHostNameLength = 260;
      UrlComponents.lpszUrlPath = v13;
      UrlComponents.dwUrlPathLength = 2048;
      if ( !WinHttpCrackUrl(v10, 0, 0, &UrlComponents) )
      {
        v17 = GetLastError();
        Resource = ERROR_HR_FROM_WIN32(v17);
        v15 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CString *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
          goto LABEL_20;
        v16 = 124LL;
LABEL_12:
        WPP_SF_D(*((_QWORD *)v15 + 2), v16, &WPP_b943759797273624ac32cc33dd06d9ee_Traceguids, Resource);
LABEL_20:
        operator delete(v13);
        return Resource;
      }
    }
    LOBYTE(v11) = UrlComponents.nScheme == INTERNET_SCHEME_GOPHER;
    Resource = CHttpRequest::FetchResource(
                 this,
                 v30,
                 (const unsigned __int16 *)v13,
                 v11 | a3 & 0xFFFFFFFE,
                 v19,
                 v20,
                 UrlComponents.nPort,
                 v21,
                 a8,
                 v22);
    goto LABEL_20;
  }
  Resource = -2147024809;
  if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 122LL, &WPP_b943759797273624ac32cc33dd06d9ee_Traceguids);
  return Resource;
}
