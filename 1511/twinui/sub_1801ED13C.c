/*
 * XREFs of sub_1801ED13C @ 0x1801ED13C
 * Callers:
 *     sub_1801ED488 @ 0x1801ED488 (sub_1801ED488.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_1801ED13C(LPCWCH lpString2)
{
  wchar_t *v2; // rbx
  char v3; // di

  v2 = (wchar_t *)off_1806A9128;
  v3 = 0;
  while ( CompareStringOrdinal(*(LPCWCH *)v2, -1, lpString2, -1, 1) != 2 )
  {
    v2 += 4;
    if ( v2 == L"http" )
      return v3;
  }
  return 1;
}
