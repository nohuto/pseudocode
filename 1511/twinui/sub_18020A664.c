/*
 * XREFs of sub_18020A664 @ 0x18020A664
 * Callers:
 *     sub_18020B580 @ 0x18020B580 (sub_18020B580.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18020FB00 @ 0x18020FB00 (sub_18020FB00.c)
 */

__int64 __fastcall sub_18020A664(_QWORD *a1)
{
  __int64 v2; // rcx
  HSTRING v3; // rcx
  HSTRING v4; // rcx
  HSTRING v5; // rcx
  HSTRING v6; // rcx

  sub_180008184(a1 + 21);
  sub_180008184(a1 + 20);
  v2 = a1[19];
  if ( v2 )
  {
    a1[19] = 0LL;
    sub_18020FB00(v2);
  }
  v3 = (HSTRING)a1[18];
  if ( v3 )
    WindowsDeleteString(v3);
  v4 = (HSTRING)a1[17];
  if ( v4 )
    WindowsDeleteString(v4);
  v5 = (HSTRING)a1[16];
  if ( v5 )
    WindowsDeleteString(v5);
  v6 = (HSTRING)a1[15];
  if ( v6 )
    WindowsDeleteString(v6);
  return sub_18020A500((__int64)a1);
}
