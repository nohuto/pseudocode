/*
 * XREFs of sub_1802D5634 @ 0x1802D5634
 * Callers:
 *     sub_18030A4C8 @ 0x18030A4C8 (sub_18030A4C8.c)
 *     sub_18030A6C8 @ 0x18030A6C8 (sub_18030A6C8.c)
 *     sub_180312310 @ 0x180312310 (sub_180312310.c)
 *     sub_180323B94 @ 0x180323B94 (sub_180323B94.c)
 *     sub_18032402C @ 0x18032402C (sub_18032402C.c)
 *     sub_1803253F0 @ 0x1803253F0 (sub_1803253F0.c)
 *     sub_18032C880 @ 0x18032C880 (sub_18032C880.c)
 *     sub_18032CB80 @ 0x18032CB80 (sub_18032CB80.c)
 *     sub_180348F60 @ 0x180348F60 (sub_180348F60.c)
 *     sub_1803493F8 @ 0x1803493F8 (sub_1803493F8.c)
 *     sub_1803499E0 @ 0x1803499E0 (sub_1803499E0.c)
 *     sub_180349B80 @ 0x180349B80 (sub_180349B80.c)
 *     sub_18034CD00 @ 0x18034CD00 (sub_18034CD00.c)
 *     sub_18034CE50 @ 0x18034CE50 (sub_18034CE50.c)
 *     sub_180395C40 @ 0x180395C40 (sub_180395C40.c)
 *     sub_180396270 @ 0x180396270 (sub_180396270.c)
 *     sub_18039FBB0 @ 0x18039FBB0 (sub_18039FBB0.c)
 *     sub_18045EBF8 @ 0x18045EBF8 (sub_18045EBF8.c)
 *     sub_180488E10 @ 0x180488E10 (sub_180488E10.c)
 *     sub_1804AD3D8 @ 0x1804AD3D8 (sub_1804AD3D8.c)
 *     sub_1804AEA14 @ 0x1804AEA14 (sub_1804AEA14.c)
 *     sub_1804B7CD8 @ 0x1804B7CD8 (sub_1804B7CD8.c)
 *     sub_1805A33A0 @ 0x1805A33A0 (sub_1805A33A0.c)
 *     sub_1805D4EC0 @ 0x1805D4EC0 (sub_1805D4EC0.c)
 *     sub_1805D5058 @ 0x1805D5058 (sub_1805D5058.c)
 *     sub_1805D5548 @ 0x1805D5548 (sub_1805D5548.c)
 *     sub_1805D5CA8 @ 0x1805D5CA8 (sub_1805D5CA8.c)
 * Callees:
 *     sub_1802D5660 @ 0x1802D5660 (sub_1802D5660.c)
 */

__int64 __fastcall sub_1802D5634(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  _QWORD *v5; // [rsp+48h] [rbp+20h] BYREF

  result = sub_1802D5660(a1, a2, &v5);
  if ( (int)result >= 0 )
    *v5 = a3;
  return result;
}
