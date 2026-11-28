/*
 * XREFs of sub_1800C8AEC @ 0x1800C8AEC
 * Callers:
 *     sub_1800C8AB4 @ 0x1800C8AB4 (sub_1800C8AB4.c)
 * Callees:
 *     sub_1800B1F58 @ 0x1800B1F58 (sub_1800B1F58.c)
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_180128CF0 @ 0x180128CF0 (sub_180128CF0.c)
 *     sub_1805911D4 @ 0x1805911D4 (sub_1805911D4.c)
 */

bool __fastcall sub_1800C8AEC(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v4; // r9d
  int v5; // edi
  __int64 v7; // rcx
  int v8; // r9d
  int v9; // r9d
  HKEY hKey; // [rsp+50h] [rbp+20h] BYREF
  int v11; // [rsp+58h] [rbp+28h] BYREF

  if ( (int)sub_180128CF0(
              -2147483647,
              (unsigned int)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
              (unsigned int)L"EnableStartMenu",
              a4,
              (__int64)&hKey) >= 0 )
    goto LABEL_2;
  if ( (int)sub_180128CF0(
              -2147483647,
              (unsigned int)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
              (unsigned int)L"AllowStartMenuToDefaultOn",
              v4,
              (__int64)&v11) >= 0
    && v11 )
  {
    if ( (int)sub_180128CF0(
                -2147483646,
                (unsigned int)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                (unsigned int)L"EnableStartMenu",
                v8,
                (__int64)&hKey) < 0
      && (int)sub_180128CF0(
                -2147483647,
                (unsigned int)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                (unsigned int)L"StoreAppsOnTaskbar",
                v9,
                (__int64)&hKey) < 0 )
    {
LABEL_2:
      v5 = (int)hKey;
      return v5 != 0;
    }
    v5 = (int)hKey;
  }
  else
  {
    v5 = 0;
  }
  LOBYTE(v7) = v5 != 0;
  if ( (int)sub_1805911D4(v7) >= 0 )
  {
    unknown_libname_1(&hKey);
    if ( !RegOpenKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer", 0, 2u, &hKey) )
      RegDeleteValueW(hKey, L"AllowStartMenuToDefaultOn");
    sub_1800B1F58(&hKey);
  }
  return v5 != 0;
}
