/*
 * XREFs of sub_180286B38 @ 0x180286B38
 * Callers:
 *     sub_180285D40 @ 0x180285D40 (sub_180285D40.c)
 *     sub_180286B80 @ 0x180286B80 (sub_180286B80.c)
 * Callees:
 *     sub_180285DC0 @ 0x180285DC0 (sub_180285DC0.c)
 */

__int64 __fastcall sub_180286B38(__int64 a1, char a2)
{
  if ( sub_180285DC0(a1) != a2 )
    ShowWindow(*(HWND *)(a1 + 24), a2 != 0 ? 8 : 0);
  return 0LL;
}
