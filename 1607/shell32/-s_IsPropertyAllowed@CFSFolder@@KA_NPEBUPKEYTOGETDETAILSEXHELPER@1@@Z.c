/*
 * XREFs of ?s_IsPropertyAllowed@CFSFolder@@KA_NPEBUPKEYTOGETDETAILSEXHELPER@1@@Z @ 0x1801850A8
 * Callers:
 *     ?s_LookupHelperForKey@CFSFolder@@KAPEBUPKEYTOGETDETAILSEXHELPER@1@AEBU_tagpropertykey@@@Z @ 0x180184FF4 (-s_LookupHelperForKey@CFSFolder@@KAPEBUPKEYTOGETDETAILSEXHELPER@1@AEBU_tagpropertykey@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

char __fastcall CFSFolder::s_IsPropertyAllowed(const struct CFSFolder::PKEYTOGETDETAILSEXHELPER *a1)
{
  char v1; // bl
  int v3; // eax
  const WCHAR *FileNameW; // rdi
  WCHAR Filename[264]; // [rsp+30h] [rbp-228h] BYREF

  v1 = 1;
  if ( a1 && *((int *)a1 + 2) < 0 )
  {
    v3 = dword_1806BCC70;
    if ( !dword_1806BCC70 )
    {
      FileNameW = 0LL;
      if ( GetModuleFileNameW(0LL, Filename, 0x104u) - 1 <= 0x102 )
        FileNameW = PathFindFileNameW(Filename);
      if ( CompareStringOrdinal(FileNameW, -1, L"SearchProtocolHost.exe", -1, 1) == 2 )
      {
        dword_1806BCC70 = 1;
        return 0;
      }
      v3 = 2;
      dword_1806BCC70 = 2;
    }
    if ( v3 == 2 )
      return v1;
    return 0;
  }
  return v1;
}
