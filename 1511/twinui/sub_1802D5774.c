/*
 * XREFs of sub_1802D5774 @ 0x1802D5774
 * Callers:
 *     sub_1802D5290 @ 0x1802D5290 (sub_1802D5290.c)
 *     sub_1802D5474 @ 0x1802D5474 (sub_1802D5474.c)
 *     ?_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_7 @ 0x1802D54F8 (-_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_7.c)
 *     sub_18030BAC0 @ 0x18030BAC0 (sub_18030BAC0.c)
 *     sub_180312310 @ 0x180312310 (sub_180312310.c)
 *     sub_1803253F0 @ 0x1803253F0 (sub_1803253F0.c)
 *     sub_18032C880 @ 0x18032C880 (sub_18032C880.c)
 *     sub_18032CB80 @ 0x18032CB80 (sub_18032CB80.c)
 *     sub_1803413D8 @ 0x1803413D8 (sub_1803413D8.c)
 *     sub_180348BD0 @ 0x180348BD0 (sub_180348BD0.c)
 *     sub_180348E20 @ 0x180348E20 (sub_180348E20.c)
 *     sub_180349168 @ 0x180349168 (sub_180349168.c)
 *     sub_1803493F8 @ 0x1803493F8 (sub_1803493F8.c)
 *     sub_1803498A8 @ 0x1803498A8 (sub_1803498A8.c)
 *     sub_180349B80 @ 0x180349B80 (sub_180349B80.c)
 *     sub_18034A0A8 @ 0x18034A0A8 (sub_18034A0A8.c)
 *     sub_18034B894 @ 0x18034B894 (sub_18034B894.c)
 *     sub_18034BAB0 @ 0x18034BAB0 (sub_18034BAB0.c)
 *     sub_18034CA9C @ 0x18034CA9C (sub_18034CA9C.c)
 *     sub_18034CE50 @ 0x18034CE50 (sub_18034CE50.c)
 *     sub_180395C40 @ 0x180395C40 (sub_180395C40.c)
 *     sub_180396270 @ 0x180396270 (sub_180396270.c)
 *     sub_18045EBF8 @ 0x18045EBF8 (sub_18045EBF8.c)
 *     sub_180488E10 @ 0x180488E10 (sub_180488E10.c)
 *     sub_1804A21F0 @ 0x1804A21F0 (sub_1804A21F0.c)
 *     sub_1804AD194 @ 0x1804AD194 (sub_1804AD194.c)
 *     sub_1804AEA14 @ 0x1804AEA14 (sub_1804AEA14.c)
 *     sub_1804B7CD8 @ 0x1804B7CD8 (sub_1804B7CD8.c)
 *     sub_1805A33A0 @ 0x1805A33A0 (sub_1805A33A0.c)
 *     sub_1805D5484 @ 0x1805D5484 (sub_1805D5484.c)
 *     sub_1805D5548 @ 0x1805D5548 (sub_1805D5548.c)
 *     sub_1805D5838 @ 0x1805D5838 (sub_1805D5838.c)
 *     sub_1805D59A4 @ 0x1805D59A4 (sub_1805D59A4.c)
 *     sub_1805D5CA8 @ 0x1805D5CA8 (sub_1805D5CA8.c)
 * Callees:
 *     sub_1800566C0 @ 0x1800566C0 (sub_1800566C0.c)
 */

BOOL __fastcall sub_1802D5774(__int64 a1)
{
  void *v2; // rcx
  BOOL result; // eax

  if ( (*(_DWORD *)a1 & 0x10000000) != 0 )
  {
    v2 = *(void **)(a1 + 8);
    if ( v2 )
    {
      result = sub_1800566C0(v2);
      *(_QWORD *)(a1 + 8) = 0LL;
    }
    *(_DWORD *)(a1 + 16) = 0;
  }
  *(_DWORD *)a1 &= 0xE0000000;
  return result;
}
