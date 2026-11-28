/*
 * XREFs of sub_180056EE0 @ 0x180056EE0
 * Callers:
 *     sub_18015C800 @ 0x18015C800 (sub_18015C800.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1801178B4 @ 0x1801178B4 (sub_1801178B4.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_180056EE0(__int64 a1, char a2)
{
  HSTRING v4; // rcx
  HSTRING v5; // rcx
  HSTRING v6; // rcx
  HSTRING v7; // rcx

  sub_180008184((__int64 *)(a1 + 128));
  v4 = *(HSTRING *)(a1 + 96);
  if ( v4 )
    WindowsDeleteString(v4);
  v5 = *(HSTRING *)(a1 + 88);
  if ( v5 )
    WindowsDeleteString(v5);
  v6 = *(HSTRING *)(a1 + 80);
  if ( v6 )
    WindowsDeleteString(v6);
  v7 = *(HSTRING *)(a1 + 72);
  if ( v7 )
    WindowsDeleteString(v7);
  *(_DWORD *)(a1 + 68) = -1073741823;
  sub_1800B27BC(a1 + 24);
  sub_1801178B4(a1);
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
