/*
 * XREFs of ?GetSharepointUserAgent@@YAJPEAG_K@Z @ 0x1804DBC94
 * Callers:
 *     ?_Navigate@CSharePointView@@AEAAJPEBG@Z @ 0x1803CDB28 (-_Navigate@CSharePointView@@AEAAJPEBG@Z.c)
 *     ?BuildDavVerifySendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1UURL_COMPONENTSW@@PEAK@Z @ 0x1804DB560 (-BuildDavVerifySendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1UURL_COMPONENTSW@@PEAK@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180103C64 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 */

__int64 __fastcall GetSharepointUserAgent(unsigned __int16 *a1, __int64 a2)
{
  const char *v4; // r9
  int v6; // eax
  unsigned int v7; // ebx
  DWORD dwMinorVersion; // [rsp+20h] [rbp-148h]
  DWORD dwBuildNumber; // [rsp+28h] [rbp-140h]
  _OSVERSIONINFOW VersionInformation; // [rsp+30h] [rbp-138h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]

  VersionInformation.dwOSVersionInfoSize = 276;
  memset_0(&VersionInformation.dwMajorVersion, 0, 0x110uLL);
  if ( !GetVersionExW(&VersionInformation) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0xED,
             (__int64)"shell\\lib\\webdavutil\\webdavutil.cpp",
             v4);
  dwBuildNumber = VersionInformation.dwBuildNumber;
  dwMinorVersion = VersionInformation.dwMinorVersion;
  v6 = StringCchPrintfW(
         a1,
         a2,
         L"User-Agent: non-browser; (Windows NT %d.%d.%d)\r\n",
         VersionInformation.dwMajorVersion,
         dwMinorVersion,
         dwBuildNumber,
         *(_QWORD *)&VersionInformation.dwOSVersionInfoSize);
  v7 = v6;
  if ( v6 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0xEE,
    (__int64)"shell\\lib\\webdavutil\\webdavutil.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
