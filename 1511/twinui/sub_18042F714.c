/*
 * XREFs of sub_18042F714 @ 0x18042F714
 * Callers:
 *     sub_180430870 @ 0x180430870 (sub_180430870.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18042F714(__int64 a1)
{
  HSTRING v2; // rcx

  v2 = *(HSTRING *)(a1 + 32);
  if ( v2 )
    WindowsDeleteString(v2);
  return sub_1801DE600(a1);
}
