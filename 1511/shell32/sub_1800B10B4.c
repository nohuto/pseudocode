/*
 * XREFs of sub_1800B10B4 @ 0x1800B10B4
 * Callers:
 *     sub_1800B100C @ 0x1800B100C (sub_1800B100C.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800B10B4(__int64 a1, __int64 a2, PSECURITY_DESCRIPTOR *a3)
{
  const unsigned __int16 *v5; // r8
  int v6; // ebx
  _OSVERSIONINFOW VersionInformation; // [rsp+30h] [rbp-348h] BYREF
  WCHAR StringSecurityDescriptor[264]; // [rsp+150h] [rbp-228h] BYREF

  VersionInformation.dwOSVersionInfoSize = 284;
  if ( !GetVersionExW(&VersionInformation)
    || VersionInformation.dwPlatformId != 2
    || (v5 = L"D:(A;;GA;;;SY)(A;;0x%x;;;%s)S:(ML;;1;;;LW)", VersionInformation.dwMajorVersion < 6) )
  {
    v5 = L"D:(A;;GA;;;SY)(A;;0x%x;;;%s)";
  }
  *a3 = 0LL;
  v6 = StringCchPrintfW(StringSecurityDescriptor, 0x104uLL, v5, 1048577LL, a1);
  if ( v6 >= 0 && !ConvertStringSecurityDescriptorToSecurityDescriptorW(StringSecurityDescriptor, 1u, a3, 0LL) )
    return (unsigned int)ResultFromKnownLastError();
  return (unsigned int)v6;
}
