/*
 * XREFs of ?_CreateSharedHandleACLWorker@@YAJPEBGKPEAPEAX@Z @ 0x1800253B4
 * Callers:
 *     ?_CreateSharedHandleACL@@YAJHKPEAPEAX@Z @ 0x180025314 (-_CreateSharedHandleACL@@YAJHKPEAPEAX@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ResultFromKnownLastError @ 0x18007DE98 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall _CreateSharedHandleACLWorker(const unsigned __int16 *a1, __int64 a2, void **a3)
{
  BOOL Version; // eax
  const unsigned __int16 *v6; // r8
  int v7; // ebx
  _OSVERSIONINFOW VersionInformation; // [rsp+30h] [rbp-348h] BYREF
  WCHAR StringSecurityDescriptor[264]; // [rsp+150h] [rbp-228h] BYREF

  VersionInformation.dwOSVersionInfoSize = 284;
  Version = GetVersionExW(&VersionInformation);
  if ( Version )
    Version = VersionInformation.dwPlatformId == 2 && VersionInformation.dwMajorVersion >= 6;
  *a3 = 0LL;
  v6 = L"D:(A;;GA;;;SY)(A;;0x%x;;;%s)S:(ML;;1;;;LW)";
  if ( !Version )
    v6 = L"D:(A;;GA;;;SY)(A;;0x%x;;;%s)";
  v7 = StringCchPrintfW(StringSecurityDescriptor, 0x104uLL, v6, 1048577LL, a1);
  if ( v7 >= 0 && !ConvertStringSecurityDescriptorToSecurityDescriptorW(StringSecurityDescriptor, 1u, a3, 0LL) )
    return (unsigned int)ResultFromKnownLastError();
  return (unsigned int)v7;
}
