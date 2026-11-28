/*
 * XREFs of ??0CHttpRequest@@QEAA@XZ @ 0x1800803F8
 * Callers:
 *     ??$make_shared@VCHttpRequest@@@std@@YA?AV?$shared_ptr@VCHttpRequest@@@0@XZ @ 0x180080360 (--$make_shared@VCHttpRequest@@@std@@YA-AV-$shared_ptr@VCHttpRequest@@@0@XZ.c)
 *     ?PerformDownload@CSettingsDownloader@Diagnostics@Microsoft@@SAJQEBG00AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@11W4SettingsType@23@AEAV45@AEAVCAutoDeleteFile@@AEAV?$shared_ptr@VCHttpRequest@@@5@PEAVCHttpRequestProxyWrapper@CProxyConfig@23@_N@Z @ 0x1800C5358 (-PerformDownload@CSettingsDownloader@Diagnostics@Microsoft@@SAJQEBG00AEBV-$basic_string@GU-$char.c)
 * Callees:
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     memset_0 @ 0x18008C520 (memset_0.c)
 *     WPP_SF_D @ 0x18010248C (WPP_SF_D.c)
 */

CHttpRequest *__fastcall CHttpRequest::CHttpRequest(CHttpRequest *this)
{
  int v1; // ebx
  DWORD LastError; // eax
  _OSVERSIONINFOW VersionInformation; // [rsp+20h] [rbp-138h] BYREF

  v1 = 0;
  *((_QWORD *)this + 15) = 0LL;
  *((_DWORD *)this + 32) = 0;
  *((_QWORD *)this + 14) = (char *)this + 72;
  *((_QWORD *)this + 23) = 0LL;
  *((_DWORD *)this + 48) = 0;
  *((_QWORD *)this + 22) = (char *)this + 136;
  *((_QWORD *)this + 31) = 0LL;
  *((_DWORD *)this + 64) = 0;
  *((_QWORD *)this + 30) = (char *)this + 200;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 39) = 0LL;
  *((_QWORD *)this + 40) = 0LL;
  *((_QWORD *)this + 114) = 0LL;
  *((_QWORD *)this + 115) = 0LL;
  *((_QWORD *)this + 116) = 0LL;
  *((_QWORD *)this + 117) = 0LL;
  *((_DWORD *)this + 212) = -1;
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 109) = 0LL;
  *((_QWORD *)this + 110) = 0LL;
  *((_QWORD *)this + 111) = 0LL;
  *((_QWORD *)this + 112) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 37) = 0LL;
  *((_DWORD *)this + 76) = 0;
  *((_DWORD *)this + 226) = 0;
  *((_QWORD *)this + 107) = 0LL;
  memset_0(&VersionInformation.dwMajorVersion, 0, 0x110uLL);
  VersionInformation.dwOSVersionInfoSize = 276;
  if ( GetVersionExW(&VersionInformation) )
  {
    LOBYTE(v1) = VersionInformation.dwMajorVersion >= 6;
  }
  else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
  {
    LastError = GetLastError();
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 70LL, &WPP_1438802b7369676459f81a17b26b9dfe_Traceguids, LastError);
  }
  *((_DWORD *)this + 16) = v1;
  return this;
}
