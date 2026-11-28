/*
 * XREFs of sub_180367474 @ 0x180367474
 * Callers:
 *     sub_1803677C0 @ 0x1803677C0 (sub_1803677C0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18036CB10 @ 0x18036CB10 (sub_18036CB10.c)
 *     sub_18036CBC0 @ 0x18036CBC0 (sub_18036CBC0.c)
 */

__int64 __fastcall sub_180367474(__int64 a1)
{
  *(_QWORD *)a1 = off_18067AD88;
  *(_QWORD *)(a1 + 8) = off_18067AEA8;
  *(_QWORD *)(a1 + 16) = off_18067A2E0;
  *(_QWORD *)(a1 + 176) = off_18067AB00;
  *(_QWORD *)(a1 + 184) = off_18067AAD8;
  sub_180008184((__int64 *)(a1 + 224));
  if ( *(_QWORD *)(a1 + 216) )
  {
    *(_QWORD *)(a1 + 216) = 0LL;
    sub_18036CB10();
  }
  if ( *(_QWORD *)(a1 + 208) )
  {
    *(_QWORD *)(a1 + 208) = 0LL;
    sub_18036CBC0();
  }
  *(_DWORD *)(a1 + 196) = -1073741823;
  return sub_1803673BC(a1);
}
