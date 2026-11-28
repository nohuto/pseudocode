/*
 * XREFs of sub_18011436C @ 0x18011436C
 * Callers:
 *     sub_180114274 @ 0x180114274 (sub_180114274.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

char __fastcall sub_18011436C(int a1)
{
  char v2; // bl
  int v3; // ecx
  int v5; // eax
  int v6; // eax
  WCHAR Filename[264]; // [rsp+30h] [rbp-228h] BYREF

  v2 = 1;
  if ( a1 != 2 )
  {
    v3 = dword_18075FD00;
    if ( !dword_18075FD00 )
    {
      if ( GetModuleFileNameW(0LL, Filename, 0x104u) )
      {
        if ( FindStringOrdinal(0x800000u, Filename, -1, L"\\EXPLORER.EXE", -1, 1) != -1 )
        {
          dword_18075FD00 = 2;
          return 0;
        }
        v5 = 1;
        dword_18075FD00 = 1;
      }
      else
      {
        v5 = dword_18075FD00;
      }
      if ( v5 != 1 )
        return 0;
      if ( a1 != 1 )
        return v2;
      v6 = SHCORE_192(16LL);
      v3 = dword_18075FD00;
      if ( v6 )
        v3 = 2;
      dword_18075FD00 = v3;
    }
    if ( v3 != 1 )
      return 0;
  }
  return v2;
}
