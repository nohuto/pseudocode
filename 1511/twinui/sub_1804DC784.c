/*
 * XREFs of sub_1804DC784 @ 0x1804DC784
 * Callers:
 *     sub_1804DC830 @ 0x1804DC830 (sub_1804DC830.c)
 *     sub_1805CE968 @ 0x1805CE968 (sub_1805CE968.c)
 *     sub_1805D334C @ 0x1805D334C (sub_1805D334C.c)
 * Callees:
 *     sub_180058044 @ 0x180058044 (sub_180058044.c)
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_180353880 @ 0x180353880 (sub_180353880.c)
 */

__int64 __fastcall sub_1804DC784(__int64 a1)
{
  __int64 v2; // rdx

  sub_180353880(a1);
  *(_QWORD *)a1 = &off_18069AF00;
  *(_QWORD *)(a1 + 208) = 0LL;
  *(_QWORD *)(a1 + 216) = 0LL;
  *(_QWORD *)(a1 + 224) = 0LL;
  *(_DWORD *)(a1 + 248) = -2147467259;
  *(_QWORD *)(a1 + 256) = 0LL;
  *(_QWORD *)(a1 + 296) = 0LL;
  *(_DWORD *)(a1 + 304) = 0;
  *(_QWORD *)(a1 + 312) = 0LL;
  *(_DWORD *)(a1 + 320) = -1;
  *(_BYTE *)(a1 + 324) = 0;
  unknown_libname_1((_QWORD *)(a1 + 328));
  *(_QWORD *)(a1 + 336) = v2;
  *(_QWORD *)(a1 + 344) = v2;
  *(_QWORD *)(a1 + 352) = v2;
  *(_QWORD *)(a1 + 360) = v2;
  *(_DWORD *)(a1 + 384) = v2;
  sub_180058044((_QWORD *)(a1 + 400));
  return a1;
}
