/*
 * XREFs of ?IsWindowsVersionOrGreater@@YA_NGGG@Z @ 0x18004DB88
 * Callers:
 *     ?UpdateXblExtensionData@CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x18001BD98 (-UpdateXblExtensionData@CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     memset @ 0x18005187C (memset.c)
 */

bool __fastcall IsWindowsVersionOrGreater()
{
  ULONGLONG v0; // rax
  ULONGLONG v1; // rax
  DWORDLONG v2; // rax
  _OSVERSIONINFOEXW VersionInformation; // [rsp+20h] [rbp-E0h] BYREF

  VersionInformation.dwOSVersionInfoSize = 284;
  memset(&VersionInformation.dwBuildNumber, 0, 272);
  v0 = VerSetConditionMask(0LL, 2u, 3u);
  v1 = VerSetConditionMask(v0, 1u, 3u);
  v2 = VerSetConditionMask(v1, 0x20u, 3u);
  *(_QWORD *)&VersionInformation.dwMajorVersion = 10LL;
  VersionInformation.wServicePackMajor = 0;
  return VerifyVersionInfoW(&VersionInformation, 0x23u, v2);
}
