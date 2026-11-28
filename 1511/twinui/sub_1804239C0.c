/*
 * XREFs of sub_1804239C0 @ 0x1804239C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1804237F0 @ 0x1804237F0 (sub_1804237F0.c)
 */

__int64 *__fastcall sub_1804239C0(__int64 *a1, char a2)
{
  HSTRING v4; // rcx
  HSTRING v5; // rcx

  sub_180008184(a1 + 14);
  v4 = (HSTRING)a1[13];
  if ( v4 )
    WindowsDeleteString(v4);
  v5 = (HSTRING)a1[12];
  if ( v5 )
    WindowsDeleteString(v5);
  sub_1804237F0((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
