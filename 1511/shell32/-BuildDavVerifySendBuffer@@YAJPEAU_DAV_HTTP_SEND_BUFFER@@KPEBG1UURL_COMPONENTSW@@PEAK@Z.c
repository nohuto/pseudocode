/*
 * XREFs of ?BuildDavVerifySendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1UURL_COMPONENTSW@@PEAK@Z @ 0x18051A398
 * Callers:
 *     ?BuildDavVerifySendBufferAndPost@@YAJPEAXPEBG1UURL_COMPONENTSW@@@Z @ 0x18051A5D8 (-BuildDavVerifySendBufferAndPost@@YAJPEAXPEBG1UURL_COMPONENTSW@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     _alloca_probe @ 0x180175380 (_alloca_probe.c)
 *     ?AppendToDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@PEAKKPEBXK@Z @ 0x18051A030 (-AppendToDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@PEAKKPEBXK@Z.c)
 *     ?AppendWideStrToDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@PEAKKPEBG@Z @ 0x18051A0B0 (-AppendWideStrToDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@PEAKKPEBG@Z.c)
 *     ?BuildSharepointPathAndQuery@@YAJPEBG0000PEAG_K@Z @ 0x18051A71C (-BuildSharepointPathAndQuery@@YAJPEBG0000PEAG_K@Z.c)
 */

__int64 __fastcall BuildDavVerifySendBuffer(
        struct _DAV_HTTP_SEND_BUFFER *a1,
        __int64 a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        struct URL_COMPONENTSW *a5,
        unsigned int *a6)
{
  unsigned int v9; // edi
  int appended; // ecx
  signed int UNCFromHTTPPath; // eax
  unsigned int v12; // eax
  __int64 v13; // r8
  __int64 v14; // r8
  unsigned int v16; // [rsp+40h] [rbp-C0h] BYREF
  DWORD Size; // [rsp+44h] [rbp-BCh] BYREF
  DWORD dwUrlLength; // [rsp+48h] [rbp-B8h] BYREF
  struct $2B4FDC4BF487E67F052937EE78FAE255 UrlComponents; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR String; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v21[4094]; // [rsp+C2h] [rbp-3Eh] BYREF
  WCHAR szUrl; // [rsp+10C0h] [rbp+FC0h] BYREF
  _BYTE v23[4094]; // [rsp+10C2h] [rbp+FC2h] BYREF

  v16 = 0;
  v9 = 0;
  appended = StringCchCopyW((char *)a1, 32LL, (char *)L"HEAD");
  if ( appended < 0 )
    return (unsigned int)appended;
  String = 0;
  memset_0(v21, 0, sizeof(v21));
  appended = BuildSharepointPathAndQuery(a3, L"FileSave", a4, L"*.*", 0LL, &String, 0x800uLL);
  if ( appended < 0 )
    return (unsigned int)appended;
  szUrl = 0;
  memset_0(v23, 0, sizeof(v23));
  dwUrlLength = 2048;
  memset_0(&UrlComponents.lpszScheme, 0, 0x60uLL);
  UrlComponents.lpszScheme = a5->lpszScheme;
  UrlComponents.dwSchemeLength = a5->dwSchemeLength;
  UrlComponents.lpszHostName = a5->lpszHostName;
  UrlComponents.dwHostNameLength = a5->dwHostNameLength;
  UrlComponents.lpszUrlPath = &String;
  UrlComponents.dwStructSize = 104;
  UrlComponents.dwUrlPathLength = lstrlenW(&String);
  UrlComponents.nScheme = a5->nScheme;
  UrlComponents.nPort = a5->nPort;
  if ( !InternetCreateUrlW(&UrlComponents, 0, &szUrl, &dwUrlLength) )
  {
    appended = -2147467259;
LABEL_11:
    if ( appended >= 0 )
      *a6 = v9 + 88;
    return (unsigned int)appended;
  }
  Size = 2048;
  UNCFromHTTPPath = DavGetUNCFromHTTPPath(&szUrl, &String, &Size);
  appended = UNCFromHTTPPath;
  if ( UNCFromHTTPPath > 0 )
    appended = (unsigned __int16)UNCFromHTTPPath | 0x80070000;
  if ( appended >= 0 )
  {
    *((_DWORD *)a1 + 17) = 0;
    v12 = 2 * lstrlenW(&String) + 2;
    *((_DWORD *)a1 + 16) = v12;
    appended = AppendToDavSendBuffer(a1, &v16, v13, &String, v12);
    if ( appended >= 0 )
    {
      *((_DWORD *)a1 + 19) = v16;
      *((_DWORD *)a1 + 18) = 1;
      appended = AppendWideStrToDavSendBuffer(a1, &v16, v14, L"User-Agent: non-browser; (Windows NT 10.0.10011)\r\n");
      if ( appended >= 0 )
      {
        v9 = v16;
        *((_DWORD *)a1 + 21) = v16;
        *((_DWORD *)a1 + 20) = 0;
        goto LABEL_11;
      }
    }
  }
  return (unsigned int)appended;
}
