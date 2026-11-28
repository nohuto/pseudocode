/*
 * XREFs of sub_1802CA9B4 @ 0x1802CA9B4
 * Callers:
 *     sub_1802CA9F8 @ 0x1802CA9F8 (sub_1802CA9F8.c)
 * Callees:
 *     sub_180128CF0 @ 0x180128CF0 (sub_180128CF0.c)
 */

bool __fastcall sub_1802CA9B4(const WCHAR *a1, char a2, __int64 a3, unsigned int a4)
{
  int v6; // [rsp+48h] [rbp+10h] BYREF

  if ( (int)sub_180128CF0(
              HKEY_CURRENT_USER,
              (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\StartPage\\",
              a1,
              a4,
              &v6) >= 0 )
    return v6 != 0;
  return a2;
}
