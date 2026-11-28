/*
 * XREFs of sub_18028D550 @ 0x18028D550
 * Callers:
 *     sub_180461C30 @ 0x180461C30 (sub_180461C30.c)
 *     sub_180514BD0 @ 0x180514BD0 (sub_180514BD0.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_18028D550(int a1, const WCHAR *a2)
{
  char v2; // bl

  v2 = 0;
  if ( a1 == 26 && a2 && CompareStringOrdinal(a2, -1, L"ImmersiveColorSet", -1, 1) == 2 )
  {
    UxTheme_104();
    v2 = 1;
  }
  UxTheme_106(1LL);
  return v2;
}
