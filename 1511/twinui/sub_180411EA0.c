/*
 * XREFs of sub_180411EA0 @ 0x180411EA0
 * Callers:
 *     sub_180167DC0 @ 0x180167DC0 (sub_180167DC0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1801178B4 @ 0x1801178B4 (sub_1801178B4.c)
 *     sub_1801DE600 @ 0x1801DE600 (sub_1801DE600.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall sub_180411EA0(__int64 a1, char a2)
{
  HSTRING v4; // rcx

  sub_180008184((__int64 *)(a1 + 96));
  sub_180008184((__int64 *)(a1 + 88));
  sub_180008184((__int64 *)(a1 + 80));
  sub_180008184((__int64 *)(a1 + 72));
  sub_180008184((__int64 *)(a1 + 64));
  CoTaskMemFree(*(LPVOID *)(a1 + 56));
  v4 = *(HSTRING *)(a1 + 48);
  if ( v4 )
    WindowsDeleteString(v4);
  sub_1801DE600(a1 + 16);
  sub_1801178B4((_QWORD *)a1);
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
