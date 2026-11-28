/*
 * XREFs of sub_180423A30 @ 0x180423A30
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804237F0 @ 0x1804237F0 (sub_1804237F0.c)
 */

_QWORD *__fastcall sub_180423A30(_QWORD *a1, char a2)
{
  HSTRING v4; // rcx
  HSTRING v5; // rcx
  HSTRING v6; // rcx
  HSTRING v7; // rcx
  HSTRING v8; // rcx

  v4 = (HSTRING)a1[16];
  if ( v4 )
    WindowsDeleteString(v4);
  v5 = (HSTRING)a1[15];
  if ( v5 )
    WindowsDeleteString(v5);
  v6 = (HSTRING)a1[14];
  if ( v6 )
    WindowsDeleteString(v6);
  v7 = (HSTRING)a1[13];
  if ( v7 )
    WindowsDeleteString(v7);
  v8 = (HSTRING)a1[12];
  if ( v8 )
    WindowsDeleteString(v8);
  sub_1804237F0((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
