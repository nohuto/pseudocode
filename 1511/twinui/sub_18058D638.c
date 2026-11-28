/*
 * XREFs of sub_18058D638 @ 0x18058D638
 * Callers:
 *     sub_18058D414 @ 0x18058D414 (sub_18058D414.c)
 * Callees:
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800E4E50 @ 0x1800E4E50 (sub_1800E4E50.c)
 *     sub_180572050 @ 0x180572050 (sub_180572050.c)
 */

bool __fastcall sub_18058D638(const WCHAR *a1)
{
  bool v1; // bl
  char v2; // r8
  unsigned __int16 v3; // r8
  HMODULE v4; // r10
  LPCWCH lpString2; // [rsp+40h] [rbp+8h] BYREF

  lpString2 = a1;
  v1 = 1;
  unknown_libname_1(&lpString2);
  LOBYTE(v3) = -v2;
  if ( (int)sub_180572050(
              v4,
              1003 - (unsigned int)(v2 != 0),
              v3,
              (__int64 (__fastcall *)(__int64, size_t, char **))sub_180572110,
              0LL,
              (char *)&lpString2) >= 0 )
    v1 = CompareStringOrdinal(L"%1 %2", -1, lpString2, -1, 1) == 2;
  sub_1800E4E50((void **)&lpString2);
  return v1;
}
