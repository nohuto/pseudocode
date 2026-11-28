/*
 * XREFs of sub_1800CEB98 @ 0x1800CEB98
 * Callers:
 *     sub_18000E150 @ 0x18000E150 (sub_18000E150.c)
 *     sub_18000E42C @ 0x18000E42C (sub_18000E42C.c)
 *     sub_18000F1F8 @ 0x18000F1F8 (sub_18000F1F8.c)
 *     sub_180051ECC @ 0x180051ECC (sub_180051ECC.c)
 *     sub_1800530F4 @ 0x1800530F4 (sub_1800530F4.c)
 *     sub_1800A2074 @ 0x1800A2074 (sub_1800A2074.c)
 *     sub_1800CE92C @ 0x1800CE92C (sub_1800CE92C.c)
 *     sub_180109CA0 @ 0x180109CA0 (sub_180109CA0.c)
 *     sub_180284674 @ 0x180284674 (sub_180284674.c)
 *     sub_1802849AC @ 0x1802849AC (sub_1802849AC.c)
 *     sub_180284C40 @ 0x180284C40 (sub_180284C40.c)
 *     sub_180289A70 @ 0x180289A70 (sub_180289A70.c)
 *     sub_1802A64F0 @ 0x1802A64F0 (sub_1802A64F0.c)
 *     sub_1802C3B48 @ 0x1802C3B48 (sub_1802C3B48.c)
 *     sub_1802C5960 @ 0x1802C5960 (sub_1802C5960.c)
 *     sub_1803D7D50 @ 0x1803D7D50 (sub_1803D7D50.c)
 *     sub_180439310 @ 0x180439310 (sub_180439310.c)
 *     sub_18043B630 @ 0x18043B630 (sub_18043B630.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800CEB98(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax

  *(_QWORD *)a1 = *a2;
  result = a1;
  *(_BYTE *)(a1 + 8) = 1;
  return result;
}
