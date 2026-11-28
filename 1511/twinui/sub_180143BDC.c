/*
 * XREFs of sub_180143BDC @ 0x180143BDC
 * Callers:
 *     sub_1800F10A0 @ 0x1800F10A0 (sub_1800F10A0.c)
 *     sub_1800F1318 @ 0x1800F1318 (sub_1800F1318.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

bool sub_180143BDC()
{
  ULONGLONG v0; // rax
  _OSVERSIONINFOEXW VersionInformation; // [rsp+20h] [rbp-138h] BYREF

  VersionInformation.dwOSVersionInfoSize = 284;
  memset(&VersionInformation.dwMajorVersion, 0, 276);
  *(_DWORD *)&VersionInformation.wSuiteMask = 0x10000;
  v0 = VerSetConditionMask(0LL, 0x80u, 1u);
  return !VerifyVersionInfoW(&VersionInformation, 0x80u, v0);
}
