/*
 * XREFs of sub_1805617A8 @ 0x1805617A8
 * Callers:
 *     sub_1801E940C @ 0x1801E940C (sub_1801E940C.c)
 *     sub_1801E94F8 @ 0x1801E94F8 (sub_1801E94F8.c)
 * Callees:
 *     sub_1800B1F58 @ 0x1800B1F58 (sub_1800B1F58.c)
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 */

bool __fastcall sub_1805617A8(LPCWSTR lpSubKey, LPCWCH lpString2)
{
  bool v4; // bl
  HKEY phkResult; // [rsp+50h] [rbp+18h] BYREF

  unknown_libname_1(&phkResult);
  v4 = 0;
  if ( CompareStringOrdinal(lpSubKey, -1, L"Undecided", -1, 0) != 2
    && CompareStringOrdinal(lpSubKey, -1, L"Unknown", -1, 0) != 2
    && CompareStringOrdinal(lpSubKey, -1, lpString2, -1, 0) != 2 )
  {
    v4 = RegOpenKeyExW(HKEY_CLASSES_ROOT, lpSubKey, 0, 0x20019u, &phkResult) == 0;
  }
  sub_1800B1F58(&phkResult);
  return v4;
}
