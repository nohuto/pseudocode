/*
 * XREFs of sub_1803673BC @ 0x1803673BC
 * Callers:
 *     sub_180367474 @ 0x180367474 (sub_180367474.c)
 *     sub_1803675B4 @ 0x1803675B4 (sub_1803675B4.c)
 *     sub_18036766C @ 0x18036766C (sub_18036766C.c)
 *     sub_180367700 @ 0x180367700 (sub_180367700.c)
 *     sub_180367740 @ 0x180367740 (sub_180367740.c)
 * Callees:
 *     sub_18036ED58 @ 0x18036ED58 (sub_18036ED58.c)
 *     sub_18036FBAC @ 0x18036FBAC (sub_18036FBAC.c)
 */

__int64 __fastcall sub_1803673BC(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8

  *(_QWORD *)a1 = off_18067B660;
  *(_QWORD *)(a1 + 8) = off_18067B640;
  *(_QWORD *)(a1 + 16) = off_18067B618;
  sub_18036ED58();
  if ( *(_BYTE *)(a1 + 169) )
    sub_18036FBAC(a1);
  CoTaskMemFree(*(LPVOID *)(a1 + 72));
  *(_QWORD *)(a1 + 72) = 0LL;
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 128));
  return sub_1805B7F10(a1 + 24, v2, v3);
}
