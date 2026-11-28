/*
 * XREFs of ?BuildDavVerifySendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1UURL_COMPONENTSW@@PEAK@Z @ 0x1804DB560
 * Callers:
 *     ?BuildDavVerifySendBufferAndPost@@YAJPEAXPEBG1UURL_COMPONENTSW@@@Z @ 0x1804DB8C0 (-BuildDavVerifySendBufferAndPost@@YAJPEAXPEBG1UURL_COMPONENTSW@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180103C64 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _alloca_probe @ 0x1801123A0 (_alloca_probe.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18024272C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?AppendToDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@PEAKKPEBXK@Z @ 0x1804DB1FC (-AppendToDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@PEAKKPEBXK@Z.c)
 *     ?BuildSharepointPathAndQuery@@YAJPEBG0000PEAG_K@Z @ 0x1804DB9FC (-BuildSharepointPathAndQuery@@YAJPEBG0000PEAG_K@Z.c)
 *     ?GetSharepointUserAgent@@YAJPEAG_K@Z @ 0x1804DBC94 (-GetSharepointUserAgent@@YAJPEAG_K@Z.c)
 */

__int64 __fastcall BuildDavVerifySendBuffer(
        struct _DAV_HTTP_SEND_BUFFER *a1,
        __int64 a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        struct URL_COMPONENTSW *a5,
        unsigned int *a6)
{
  struct _DAV_HTTP_SEND_BUFFER *v8; // rbx
  __int64 v9; // rdx
  int v10; // edi
  signed __int64 v11; // r8
  __int16 v12; // ax
  int v14; // eax
  unsigned int v15; // edi
  __int64 v16; // rdi
  __int64 v17; // rax
  const char *v18; // r9
  DWORD UNCFromHTTPPath; // eax
  __int64 v20; // r8
  __int64 v21; // rax
  bool v22; // zf
  unsigned int v23; // eax
  int v24; // eax
  unsigned int v25; // esi
  int SharepointUserAgent; // eax
  __int64 v27; // r8
  unsigned int v28; // esi
  int v29; // eax
  unsigned int v30; // edi
  unsigned int v31; // eax
  unsigned int v32; // [rsp+40h] [rbp-C0h] BYREF
  DWORD dwUrlLength; // [rsp+44h] [rbp-BCh] BYREF
  DWORD Size; // [rsp+48h] [rbp-B8h] BYREF
  struct $2B4FDC4BF487E67F052937EE78FAE255 UrlComponents; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v36[64]; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR UncPath[2048]; // [rsp+140h] [rbp+40h] BYREF
  WCHAR szUrl[2048]; // [rsp+1140h] [rbp+1040h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2188h] [rbp+2088h]

  v32 = 0;
  v8 = a1;
  *a6 = 0;
  v9 = 32LL;
  v10 = 0;
  v11 = (char *)L"HEAD" - (char *)a1;
  while ( v9 != -2147483614 )
  {
    v12 = *(_WORD *)((char *)a1 + v11);
    if ( !v12 )
      break;
    *(_WORD *)a1 = v12;
    a1 = (struct _DAV_HTTP_SEND_BUFFER *)((char *)a1 + 2);
    if ( !--v9 )
    {
      a1 = (struct _DAV_HTTP_SEND_BUFFER *)((char *)a1 - 2);
      v10 = -2147024774;
      break;
    }
  }
  *(_WORD *)a1 = 0;
  if ( v10 >= 0 )
  {
    memset_0(UncPath, 0, sizeof(UncPath));
    v14 = BuildSharepointPathAndQuery(a3, L"FileSave", a4, L"*.*", 0LL, UncPath, 0x800uLL);
    v15 = v14;
    if ( v14 >= 0 )
    {
      memset_0(szUrl, 0, sizeof(szUrl));
      dwUrlLength = 2048;
      memset_0(&UrlComponents.lpszScheme, 0, 0x60uLL);
      UrlComponents.lpszScheme = a5->lpszScheme;
      v16 = -1LL;
      UrlComponents.dwSchemeLength = a5->dwSchemeLength;
      UrlComponents.lpszHostName = a5->lpszHostName;
      UrlComponents.dwHostNameLength = a5->dwHostNameLength;
      UrlComponents.lpszUrlPath = UncPath;
      v17 = -1LL;
      UrlComponents.dwStructSize = 104;
      do
        ++v17;
      while ( UncPath[v17] );
      UrlComponents.dwUrlPathLength = v17;
      UrlComponents.nScheme = a5->nScheme;
      UrlComponents.nPort = a5->nPort;
      if ( InternetCreateUrlW(&UrlComponents, 0, szUrl, &dwUrlLength) )
      {
        Size = 2048;
        UNCFromHTTPPath = DavGetUNCFromHTTPPath(szUrl, UncPath, &Size);
        if ( UNCFromHTTPPath )
        {
          return wil::details::in1diag3::Return_Win32(
                   retaddr,
                   (void *)0x116,
                   (__int64)"shell\\lib\\webdavutil\\webdavutil.cpp",
                   (const char *)UNCFromHTTPPath);
        }
        else
        {
          *((_DWORD *)v8 + 17) = 0;
          v21 = -1LL;
          do
            v22 = UncPath[++v21] == 0;
          while ( !v22 );
          v23 = 2 * v21 + 2;
          *((_DWORD *)v8 + 16) = v23;
          v24 = AppendToDavSendBuffer(v8, &v32, v20, UncPath, v23);
          v25 = v24;
          if ( v24 >= 0 )
          {
            *((_DWORD *)v8 + 19) = v32;
            *((_DWORD *)v8 + 18) = 1;
            SharepointUserAgent = GetSharepointUserAgent(v36, 0x40uLL);
            v28 = SharepointUserAgent;
            if ( SharepointUserAgent >= 0 )
            {
              do
                v22 = v36[++v16] == 0;
              while ( !v22 );
              v29 = AppendToDavSendBuffer(v8, &v32, v27, v36, 2 * (int)v16 + 2);
              v30 = v29;
              if ( v29 >= 0 )
              {
                v31 = v32;
                *((_DWORD *)v8 + 21) = v32;
                *((_DWORD *)v8 + 20) = 0;
                *a6 = v31 + 88;
                return 0LL;
              }
              else
              {
                wil::details::in1diag3::Return_Hr_NoOriginate(
                  retaddr,
                  (void *)0x121,
                  (__int64)"shell\\lib\\webdavutil\\webdavutil.cpp",
                  (const char *)(unsigned int)v29);
                return v30;
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0x11F,
                (__int64)"shell\\lib\\webdavutil\\webdavutil.cpp",
                (const char *)(unsigned int)SharepointUserAgent);
              return v28;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x119,
              (__int64)"shell\\lib\\webdavutil\\webdavutil.cpp",
              (const char *)(unsigned int)v24);
            return v25;
          }
        }
      }
      else
      {
        return wil::details::in1diag3::Return_GetLastError(
                 retaddr,
                 (void *)0x114,
                 (__int64)"shell\\lib\\webdavutil\\webdavutil.cpp",
                 v18);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xFD,
        (__int64)"shell\\lib\\webdavutil\\webdavutil.cpp",
        (const char *)(unsigned int)v14);
      return v15;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xFA,
      (__int64)"shell\\lib\\webdavutil\\webdavutil.cpp",
      (const char *)(unsigned int)v10);
    return (unsigned int)v10;
  }
}
