/*
 * XREFs of sub_1800550B0 @ 0x1800550B0
 * Callers:
 *     sub_180054FF0 @ 0x180054FF0 (sub_180054FF0.c)
 * Callees:
 *     sub_1800555F0 @ 0x1800555F0 (sub_1800555F0.c)
 *     sub_18013625C @ 0x18013625C (sub_18013625C.c)
 */

__int64 __fastcall sub_1800550B0(__int64 a1)
{
  HWND v2; // rcx

  sub_18013625C(a1 + 24);
  sub_1800555F0(a1 + 32);
  v2 = *(HWND *)(a1 + 48);
  if ( v2 )
  {
    DestroyWindow(v2);
    *(_QWORD *)(a1 + 48) = 0LL;
  }
  return 0LL;
}
