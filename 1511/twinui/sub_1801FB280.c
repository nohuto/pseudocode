/*
 * XREFs of sub_1801FB280 @ 0x1801FB280
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1801FDDE8 @ 0x1801FDDE8 (sub_1801FDDE8.c)
 *     sub_1802AA33C @ 0x1802AA33C (sub_1802AA33C.c)
 */

__int64 *__fastcall sub_1801FB280(__int64 *a1, char a2)
{
  HSTRING v4; // rcx
  HSTRING v5; // rcx

  sub_180008184(a1 + 10);
  v4 = (HSTRING)a1[9];
  if ( v4 )
    WindowsDeleteString(v4);
  v5 = (HSTRING)a1[8];
  if ( v5 )
    WindowsDeleteString(v5);
  sub_1801FDDE8(a1 + 7);
  sub_1802AA33C(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
