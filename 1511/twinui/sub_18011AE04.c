/*
 * XREFs of sub_18011AE04 @ 0x18011AE04
 * Callers:
 *     sub_1800A1E88 @ 0x1800A1E88 (sub_1800A1E88.c)
 *     sub_180119AB4 @ 0x180119AB4 (sub_180119AB4.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall sub_18011AE04(HSTRING *newString, __int64 a2)
{
  int v3; // eax
  HSTRING v4; // rsi

  *newString = 0LL;
  v3 = *(_DWORD *)(a2 + 8);
  *((_DWORD *)newString + 2) = v3;
  if ( v3 >= 0 )
  {
    v4 = *(HSTRING *)a2;
    WindowsDeleteString(0LL);
    *newString = 0LL;
    *((_DWORD *)newString + 2) = WindowsDuplicateString(v4, newString);
  }
  return newString;
}
