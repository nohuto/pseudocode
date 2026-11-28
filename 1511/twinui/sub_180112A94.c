/*
 * XREFs of sub_180112A94 @ 0x180112A94
 * Callers:
 *     sub_1800C9614 @ 0x1800C9614 (sub_1800C9614.c)
 *     sub_1800CC83C @ 0x1800CC83C (sub_1800CC83C.c)
 *     sub_1800CD0C4 @ 0x1800CD0C4 (sub_1800CD0C4.c)
 *     sub_1800CD3AC @ 0x1800CD3AC (sub_1800CD3AC.c)
 *     sub_1800CFDEC @ 0x1800CFDEC (sub_1800CFDEC.c)
 *     sub_1800D5824 @ 0x1800D5824 (sub_1800D5824.c)
 *     sub_1801020BC @ 0x1801020BC (sub_1801020BC.c)
 *     sub_1801021D8 @ 0x1801021D8 (sub_1801021D8.c)
 *     sub_18010227C @ 0x18010227C (sub_18010227C.c)
 *     sub_18011AE60 @ 0x18011AE60 (sub_18011AE60.c)
 *     sub_18011BB00 @ 0x18011BB00 (sub_18011BB00.c)
 *     sub_18011C200 @ 0x18011C200 (sub_18011C200.c)
 *     sub_18011CD2C @ 0x18011CD2C (sub_18011CD2C.c)
 *     sub_18011D4F8 @ 0x18011D4F8 (sub_18011D4F8.c)
 *     sub_180127930 @ 0x180127930 (sub_180127930.c)
 *     sub_180128770 @ 0x180128770 (sub_180128770.c)
 *     sub_180129874 @ 0x180129874 (sub_180129874.c)
 *     sub_18012F818 @ 0x18012F818 (sub_18012F818.c)
 *     sub_18013165C @ 0x18013165C (sub_18013165C.c)
 *     sub_180134C40 @ 0x180134C40 (sub_180134C40.c)
 *     sub_1801371F0 @ 0x1801371F0 (sub_1801371F0.c)
 *     sub_180137C14 @ 0x180137C14 (sub_180137C14.c)
 *     sub_1801386F8 @ 0x1801386F8 (sub_1801386F8.c)
 *     sub_180138B54 @ 0x180138B54 (sub_180138B54.c)
 *     sub_180139A9C @ 0x180139A9C (sub_180139A9C.c)
 *     sub_180141CB8 @ 0x180141CB8 (sub_180141CB8.c)
 *     sub_1801436A8 @ 0x1801436A8 (sub_1801436A8.c)
 *     sub_180143B38 @ 0x180143B38 (sub_180143B38.c)
 *     sub_180144460 @ 0x180144460 (sub_180144460.c)
 *     sub_180144828 @ 0x180144828 (sub_180144828.c)
 *     sub_180144E94 @ 0x180144E94 (sub_180144E94.c)
 *     sub_1801451A8 @ 0x1801451A8 (sub_1801451A8.c)
 *     sub_18014524C @ 0x18014524C (sub_18014524C.c)
 *     sub_1801452F0 @ 0x1801452F0 (sub_1801452F0.c)
 *     sub_180145514 @ 0x180145514 (sub_180145514.c)
 *     sub_1801E7E64 @ 0x1801E7E64 (sub_1801E7E64.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180112A94(__int64 a1)
{
  *(_DWORD *)(a1 + 16) = 0;
  *(_QWORD *)a1 = &off_18060BAF8;
  *(_QWORD *)(a1 + 24) = 0LL;
  InitializeSRWLock((PSRWLOCK)(a1 + 8));
  *(_QWORD *)(a1 + 32) = &off_18060BB88;
  *(_QWORD *)(a1 + 40) = &off_18060BA70;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)a1 = &off_18060BAF8;
  *(_QWORD *)(a1 + 32) = &off_18060BA90;
  *(_QWORD *)(a1 + 40) = &off_18060BA70;
  return a1;
}
