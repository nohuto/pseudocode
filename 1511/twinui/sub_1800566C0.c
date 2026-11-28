/*
 * XREFs of sub_1800566C0 @ 0x1800566C0
 * Callers:
 *     sub_1800565C8 @ 0x1800565C8 (sub_1800565C8.c)
 *     sub_1802D5474 @ 0x1802D5474 (sub_1802D5474.c)
 *     ?_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_7 @ 0x1802D54F8 (-_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_7.c)
 *     sub_1802D5774 @ 0x1802D5774 (sub_1802D5774.c)
 *     sub_1802E1794 @ 0x1802E1794 (sub_1802E1794.c)
 *     sub_18030BAC0 @ 0x18030BAC0 (sub_18030BAC0.c)
 *     sub_18030C7A0 @ 0x18030C7A0 (sub_18030C7A0.c)
 *     sub_180312310 @ 0x180312310 (sub_180312310.c)
 *     sub_1803245FC @ 0x1803245FC (sub_1803245FC.c)
 *     sub_1803253F0 @ 0x1803253F0 (sub_1803253F0.c)
 *     sub_180336400 @ 0x180336400 (sub_180336400.c)
 *     sub_1803413D8 @ 0x1803413D8 (sub_1803413D8.c)
 *     sub_180348BD0 @ 0x180348BD0 (sub_180348BD0.c)
 *     sub_180348E20 @ 0x180348E20 (sub_180348E20.c)
 *     sub_1803493F8 @ 0x1803493F8 (sub_1803493F8.c)
 *     sub_1803498A8 @ 0x1803498A8 (sub_1803498A8.c)
 *     sub_180349B80 @ 0x180349B80 (sub_180349B80.c)
 *     sub_18034A0A8 @ 0x18034A0A8 (sub_18034A0A8.c)
 *     sub_18034B894 @ 0x18034B894 (sub_18034B894.c)
 *     sub_18034CA9C @ 0x18034CA9C (sub_18034CA9C.c)
 *     sub_18035700C @ 0x18035700C (sub_18035700C.c)
 *     sub_18045EBF8 @ 0x18045EBF8 (sub_18045EBF8.c)
 *     sub_18047DE38 @ 0x18047DE38 (sub_18047DE38.c)
 *     sub_180488E10 @ 0x180488E10 (sub_180488E10.c)
 *     sub_1804A18CC @ 0x1804A18CC (sub_1804A18CC.c)
 *     sub_1804A21F0 @ 0x1804A21F0 (sub_1804A21F0.c)
 *     sub_1804AEA14 @ 0x1804AEA14 (sub_1804AEA14.c)
 *     sub_1804B7CD8 @ 0x1804B7CD8 (sub_1804B7CD8.c)
 *     sub_1804EBF50 @ 0x1804EBF50 (sub_1804EBF50.c)
 *     sub_18053CE38 @ 0x18053CE38 (sub_18053CE38.c)
 *     sub_18055829C @ 0x18055829C (sub_18055829C.c)
 *     sub_18056E004 @ 0x18056E004 (sub_18056E004.c)
 *     sub_18056E200 @ 0x18056E200 (sub_18056E200.c)
 *     sub_18056E228 @ 0x18056E228 (sub_18056E228.c)
 *     sub_180580558 @ 0x180580558 (sub_180580558.c)
 *     sub_18058157C @ 0x18058157C (sub_18058157C.c)
 *     sub_1805D5548 @ 0x1805D5548 (sub_1805D5548.c)
 *     sub_1805D5838 @ 0x1805D5838 (sub_1805D5838.c)
 *     sub_1805D59A4 @ 0x1805D59A4 (sub_1805D59A4.c)
 *     sub_1805D5CA8 @ 0x1805D5CA8 (sub_1805D5CA8.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_1800566C0(void *a1)
{
  HANDLE ProcessHeap; // rax

  ProcessHeap = GetProcessHeap();
  return HeapFree(ProcessHeap, 0, a1);
}
