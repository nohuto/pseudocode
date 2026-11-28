/*
 * XREFs of sub_1801F0694 @ 0x1801F0694
 * Callers:
 *     sub_1801F057C @ 0x1801F057C (sub_1801F057C.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

bool sub_1801F0694()
{
  char v0; // bl
  _BYTE VersionInformation[284]; // [rsp+20h] [rbp-138h] BYREF

  v0 = 0;
  memset(VersionInformation, 0, sizeof(VersionInformation));
  *(_DWORD *)VersionInformation = 284;
  if ( GetVersionExW((LPOSVERSIONINFOW)VersionInformation) )
    return VersionInformation[282] == 1;
  return v0;
}
