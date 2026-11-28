/*
 * XREFs of ?UtilIsVistaOrAbove@@YAHXZ @ 0x1801498E4
 * Callers:
 *     ??0CHttpRequest@@QEAA@XZ @ 0x180142D74 (--0CHttpRequest@@QEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     memset @ 0x1800069D4 (memset.c)
 *     WPP_SF_D @ 0x180146270 (WPP_SF_D.c)
 */

__int64 UtilIsVistaOrAbove(void)
{
  BOOL Version; // eax
  unsigned int v1; // ecx
  DWORD LastError; // eax
  _OSVERSIONINFOW VersionInformation; // [rsp+20h] [rbp-138h] BYREF

  memset(&VersionInformation.dwMajorVersion, 0, 0x110uLL);
  VersionInformation.dwOSVersionInfoSize = 276;
  Version = GetVersionExW(&VersionInformation);
  v1 = 0;
  if ( Version )
  {
    LOBYTE(v1) = VersionInformation.dwMajorVersion >= 6;
    return v1;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      LastError = GetLastError();
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x65u,
        (__int64)&WPP_782214ba6d6c3627336cd8195e143692_Traceguids,
        LastError);
    }
    return 0LL;
  }
}
