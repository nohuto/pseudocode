/*
 * XREFs of sub_18036766C @ 0x18036766C
 * Callers:
 *     sub_180367900 @ 0x180367900 (sub_180367900.c)
 * Callees:
 *     sub_18036CE20 @ 0x18036CE20 (sub_18036CE20.c)
 *     sub_18036CED0 @ 0x18036CED0 (sub_18036CED0.c)
 */

__int64 __fastcall sub_18036766C(__int64 a1)
{
  *(_QWORD *)a1 = off_18067B000;
  *(_QWORD *)(a1 + 8) = off_18067AFE0;
  *(_QWORD *)(a1 + 16) = off_18067B2A8;
  *(_QWORD *)(a1 + 176) = off_18067B118;
  *(_QWORD *)(a1 + 184) = off_18067B2D0;
  if ( *(_QWORD *)(a1 + 208) )
  {
    *(_QWORD *)(a1 + 208) = 0LL;
    sub_18036CE20();
  }
  if ( *(_QWORD *)(a1 + 200) )
  {
    *(_QWORD *)(a1 + 200) = 0LL;
    sub_18036CED0();
  }
  *(_DWORD *)(a1 + 196) = -1073741823;
  return sub_1803673BC(a1);
}
