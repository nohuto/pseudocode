/*
 * XREFs of sub_1802C92AC @ 0x1802C92AC
 * Callers:
 *     sub_1802C9598 @ 0x1802C9598 (sub_1802C9598.c)
 *     sub_1803056FC @ 0x1803056FC (sub_1803056FC.c)
 *     sub_18030ADB8 @ 0x18030ADB8 (sub_18030ADB8.c)
 *     sub_18032DE8C @ 0x18032DE8C (sub_18032DE8C.c)
 *     sub_18033D464 @ 0x18033D464 (sub_18033D464.c)
 *     sub_18033F940 @ 0x18033F940 (sub_18033F940.c)
 *     sub_18034CE50 @ 0x18034CE50 (sub_18034CE50.c)
 *     sub_180398C34 @ 0x180398C34 (sub_180398C34.c)
 *     sub_18039A204 @ 0x18039A204 (sub_18039A204.c)
 *     sub_1805A4F40 @ 0x1805A4F40 (sub_1805A4F40.c)
 *     sub_1805C56B0 @ 0x1805C56B0 (sub_1805C56B0.c)
 *     sub_1805C5820 @ 0x1805C5820 (sub_1805C5820.c)
 * Callees:
 *     sub_180113F18 @ 0x180113F18 (sub_180113F18.c)
 */

__int64 __fastcall sub_1802C92AC(__int64 a1, const WCHAR *a2, unsigned int a3)
{
  unsigned int v5; // [rsp+40h] [rbp+18h] BYREF

  if ( byte_18075D5C8
    && sub_180113F18(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Grid", a2, &v5) >= 0 )
  {
    return v5;
  }
  return a3;
}
