/*
 * XREFs of sub_1803675B4 @ 0x1803675B4
 * Callers:
 *     sub_18036742C @ 0x18036742C (sub_18036742C.c)
 *     sub_180367880 @ 0x180367880 (sub_180367880.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18036CC70 @ 0x18036CC70 (sub_18036CC70.c)
 *     sub_18036CD40 @ 0x18036CD40 (sub_18036CD40.c)
 */

__int64 __fastcall sub_1803675B4(__int64 a1)
{
  *(_QWORD *)a1 = off_18067B340;
  *(_QWORD *)(a1 + 8) = off_18067B320;
  *(_QWORD *)(a1 + 16) = off_18067B5F0;
  *(_QWORD *)(a1 + 176) = off_18067B458;
  *(_QWORD *)(a1 + 184) = off_18067B2F8;
  sub_180008184((__int64 *)(a1 + 312));
  sub_180008184((__int64 *)(a1 + 296));
  sub_180008184((__int64 *)(a1 + 280));
  if ( *(_QWORD *)(a1 + 272) )
  {
    *(_QWORD *)(a1 + 272) = 0LL;
    sub_18036CC70();
  }
  if ( *(_QWORD *)(a1 + 264) )
  {
    *(_QWORD *)(a1 + 264) = 0LL;
    sub_18036CD40();
  }
  *(_DWORD *)(a1 + 196) = -1073741823;
  return sub_1803673BC(a1);
}
