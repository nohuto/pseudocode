/*
 * XREFs of sub_180411FD0 @ 0x180411FD0
 * Callers:
 *     sub_180167DD0 @ 0x180167DD0 (sub_180167DD0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1801178B4 @ 0x1801178B4 (sub_1801178B4.c)
 *     sub_18040FC80 @ 0x18040FC80 (sub_18040FC80.c)
 *     sub_18040FDE4 @ 0x18040FDE4 (sub_18040FDE4.c)
 *     sub_18041376C @ 0x18041376C (sub_18041376C.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall sub_180411FD0(__int64 a1, char a2)
{
  HSTRING v4; // rcx

  sub_18040FDE4((LPVOID *)(a1 + 312));
  sub_18041376C(a1 + 120);
  sub_180008184((__int64 *)(a1 + 112));
  sub_180008184((__int64 *)(a1 + 104));
  v4 = *(HSTRING *)(a1 + 88);
  if ( v4 )
    WindowsDeleteString(v4);
  sub_180008184((__int64 *)(a1 + 80));
  sub_18040FC80(a1 + 16);
  sub_1801178B4((_QWORD *)a1);
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
