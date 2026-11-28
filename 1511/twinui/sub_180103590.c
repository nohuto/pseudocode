/*
 * XREFs of sub_180103590 @ 0x180103590
 * Callers:
 *     sub_180007C60 @ 0x180007C60 (sub_180007C60.c)
 *     sub_180105CE0 @ 0x180105CE0 (sub_180105CE0.c)
 *     sub_180356B04 @ 0x180356B04 (sub_180356B04.c)
 *     sub_18035E200 @ 0x18035E200 (sub_18035E200.c)
 *     sub_1804A4DE0 @ 0x1804A4DE0 (sub_1804A4DE0.c)
 *     sub_18055313C @ 0x18055313C (sub_18055313C.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 sub_180103590()
{
  unsigned int Version; // ecx
  _OSVERSIONINFOW VersionInformation; // [rsp+20h] [rbp-138h] BYREF
  char v3; // [rsp+13Ah] [rbp-1Eh]

  VersionInformation.dwOSVersionInfoSize = 284;
  Version = GetVersionExW(&VersionInformation);
  if ( Version )
    return (unsigned __int8)(v3 - 2) <= 1u;
  return Version;
}
