/*
 * XREFs of ?s_IsPropertyAllowed@CFSFolder@@KA_NPEBUPKEYTOGETDETAILSEXHELPER@1@@Z @ 0x18042D960
 * Callers:
 *     ?s_LookupHelperForKey@CFSFolder@@KAPEBUPKEYTOGETDETAILSEXHELPER@1@AEBU_tagpropertykey@@@Z @ 0x180116614 (-s_LookupHelperForKey@CFSFolder@@KAPEBUPKEYTOGETDETAILSEXHELPER@1@AEBU_tagpropertykey@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

char __fastcall CFSFolder::s_IsPropertyAllowed(const struct CFSFolder::PKEYTOGETDETAILSEXHELPER *a1)
{
  char v1; // bl
  int v2; // eax
  const WCHAR *FileNameW; // rdi
  WCHAR Filename[264]; // [rsp+30h] [rbp-228h] BYREF

  v1 = 1;
  if ( a1 && *((int *)a1 + 2) < 0 )
  {
    v2 = dword_18070F320;
    if ( !dword_18070F320 )
    {
      FileNameW = 0LL;
      if ( GetModuleFileNameW(0LL, Filename, 0x104u) - 1 <= 0x102 )
        FileNameW = PathFindFileNameW(Filename);
      if ( CompareStringOrdinal(FileNameW, -1, L"SearchProtocolHost.exe", -1, 1) == 2 )
      {
        dword_18070F320 = 1;
        return 0;
      }
      v2 = 2;
      dword_18070F320 = 2;
    }
    if ( v2 != 2 )
      return 0;
  }
  return v1;
}
