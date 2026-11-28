/*
 * XREFs of ?BuildDavVerifySendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1UURL_COMPONENTSW@@PEAK@Z @ 0x18057FC6C
 * Callers:
 *     ?BuildDavVerifySendBufferAndPost@@YAJPEAXPEBG1UURL_COMPONENTSW@@@Z @ 0x18057FF4C (-BuildDavVerifySendBufferAndPost@@YAJPEAXPEBG1UURL_COMPONENTSW@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18003F344 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180196B20 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _alloca_probe @ 0x1801B2190 (_alloca_probe.c)
 *     ?AppendToDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@PEAKKPEBXK@Z @ 0x18057F944 (-AppendToDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@PEAKKPEBXK@Z.c)
 *     ?BuildSharepointPathAndQuery@@YAJPEBG0000PEAG_K@Z @ 0x18058008C (-BuildSharepointPathAndQuery@@YAJPEBG0000PEAG_K@Z.c)
 *     ?GetSharepointUserAgent@@YAJPEAG_K@Z @ 0x180580284 (-GetSharepointUserAgent@@YAJPEAG_K@Z.c)
 */

__int64 __fastcall BuildDavVerifySendBuffer(
        struct _DAV_HTTP_SEND_BUFFER *a1,
        __int64 a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        struct URL_COMPONENTSW *a5,
        unsigned int *a6)
{
  int v9; // eax
  unsigned int v10; // edi
  __int64 v11; // rdx
  __int64 v13; // rdi
  __int64 v14; // rax
  const char *v15; // r9
  DWORD UNCFromHTTPPath; // eax
  __int64 v17; // r8
  __int64 v18; // rax
  unsigned int v19; // eax
  int SharepointUserAgent; // eax
  unsigned int v21; // esi
  __int64 v22; // rdx
  __int64 v23; // r8
  unsigned int v24; // eax
  unsigned int v25; // [rsp+40h] [rbp-C0h] BYREF
  DWORD dwUrlLength; // [rsp+44h] [rbp-BCh] BYREF
  DWORD Size; // [rsp+48h] [rbp-B8h] BYREF
  struct $2B4FDC4BF487E67F052937EE78FAE255 UrlComponents; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v29[64]; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR UncPath[2048]; // [rsp+140h] [rbp+40h] BYREF
  WCHAR szUrl[2048]; // [rsp+1140h] [rbp+1040h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2188h] [rbp+2088h]

  v25 = 0;
  *a6 = 0;
  v9 = StringCchCopyW((char *)a1, 32LL, (char *)L"HEAD");
  v10 = v9;
  if ( v9 < 0 )
  {
    v11 = 250LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shell\\lib\\webdavutil\\webdavutil.cpp",
      (const char *)(unsigned int)v9);
    return v10;
  }
  memset_0(UncPath, 0, sizeof(UncPath));
  v9 = BuildSharepointPathAndQuery(a3, L"FileSave", a4, L"*.*", 0LL, UncPath, 0x800uLL);
  v10 = v9;
  if ( v9 < 0 )
  {
    v11 = 253LL;
    goto LABEL_3;
  }
  memset_0(szUrl, 0, sizeof(szUrl));
  dwUrlLength = 2048;
  memset_0(&UrlComponents.lpszScheme, 0, 0x60uLL);
  UrlComponents.lpszScheme = a5->lpszScheme;
  v13 = -1LL;
  UrlComponents.dwSchemeLength = a5->dwSchemeLength;
  UrlComponents.lpszHostName = a5->lpszHostName;
  UrlComponents.dwHostNameLength = a5->dwHostNameLength;
  UrlComponents.lpszUrlPath = UncPath;
  v14 = -1LL;
  UrlComponents.dwStructSize = 104;
  do
    ++v14;
  while ( UncPath[v14] );
  UrlComponents.dwUrlPathLength = v14;
  UrlComponents.nScheme = a5->nScheme;
  UrlComponents.nPort = a5->nPort;
  if ( !InternetCreateUrlW(&UrlComponents, 0, szUrl, &dwUrlLength) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x114,
             (__int64)"shell\\lib\\webdavutil\\webdavutil.cpp",
             v15);
  Size = 2048;
  UNCFromHTTPPath = DavGetUNCFromHTTPPath(szUrl, UncPath, &Size);
  if ( UNCFromHTTPPath )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x116,
             (__int64)"shell\\lib\\webdavutil\\webdavutil.cpp",
             (const char *)UNCFromHTTPPath);
  *((_DWORD *)a1 + 17) = 0;
  v18 = -1LL;
  do
    ++v18;
  while ( UncPath[v18] );
  v19 = 2 * v18 + 2;
  *((_DWORD *)a1 + 16) = v19;
  SharepointUserAgent = AppendToDavSendBuffer(a1, &v25, v17, UncPath, v19);
  v21 = SharepointUserAgent;
  if ( SharepointUserAgent < 0 )
  {
    v22 = 281LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v22,
      (__int64)"shell\\lib\\webdavutil\\webdavutil.cpp",
      (const char *)(unsigned int)SharepointUserAgent);
    return v21;
  }
  *((_DWORD *)a1 + 19) = v25;
  *((_DWORD *)a1 + 18) = 1;
  SharepointUserAgent = GetSharepointUserAgent(v29, 0x40uLL);
  v21 = SharepointUserAgent;
  if ( SharepointUserAgent < 0 )
  {
    v22 = 287LL;
    goto LABEL_16;
  }
  do
    ++v13;
  while ( v29[v13] );
  v9 = AppendToDavSendBuffer(a1, &v25, v23, v29, 2 * (int)v13 + 2);
  v10 = v9;
  if ( v9 < 0 )
  {
    v11 = 289LL;
    goto LABEL_3;
  }
  v24 = v25;
  *((_DWORD *)a1 + 21) = v25;
  *((_DWORD *)a1 + 20) = 0;
  *a6 = v24 + 88;
  return 0LL;
}
