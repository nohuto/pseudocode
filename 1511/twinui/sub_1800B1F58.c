/*
 * XREFs of sub_1800B1F58 @ 0x1800B1F58
 * Callers:
 *     sub_180051A3C @ 0x180051A3C (sub_180051A3C.c)
 *     sub_180051A78 @ 0x180051A78 (sub_180051A78.c)
 *     sub_180051C38 @ 0x180051C38 (sub_180051C38.c)
 *     sub_180051ECC @ 0x180051ECC (sub_180051ECC.c)
 *     sub_18005CBCC @ 0x18005CBCC (sub_18005CBCC.c)
 *     sub_1800B1C74 @ 0x1800B1C74 (sub_1800B1C74.c)
 *     sub_1800B1DE0 @ 0x1800B1DE0 (sub_1800B1DE0.c)
 *     sub_1800C8AEC @ 0x1800C8AEC (sub_1800C8AEC.c)
 *     sub_1801751BA @ 0x1801751BA (sub_1801751BA.c)
 *     sub_180175215 @ 0x180175215 (sub_180175215.c)
 *     sub_180175221 @ 0x180175221 (sub_180175221.c)
 *     sub_18017524B @ 0x18017524B (sub_18017524B.c)
 *     unknown_libname_109 @ 0x180175257 (unknown_libname_109.c)
 *     sub_180211134 @ 0x180211134 (sub_180211134.c)
 *     sub_18021127D @ 0x18021127D (sub_18021127D.c)
 *     sub_18024E35C @ 0x18024E35C (sub_18024E35C.c)
 *     sub_18025EE20 @ 0x18025EE20 (sub_18025EE20.c)
 *     sub_1802D43F4 @ 0x1802D43F4 (sub_1802D43F4.c)
 *     sub_1802D4830 @ 0x1802D4830 (sub_1802D4830.c)
 *     sub_1802D4E9C @ 0x1802D4E9C (sub_1802D4E9C.c)
 *     sub_180456690 @ 0x180456690 (sub_180456690.c)
 *     sub_180487618 @ 0x180487618 (sub_180487618.c)
 *     unknown_libname_602 @ 0x180487683 (unknown_libname_602.c)
 *     sub_180487698 @ 0x180487698 (sub_180487698.c)
 *     sub_18048777C @ 0x18048777C (sub_18048777C.c)
 *     sub_1804877B4 @ 0x1804877B4 (sub_1804877B4.c)
 *     unknown_libname_603 @ 0x180487816 (unknown_libname_603.c)
 *     sub_180487828 @ 0x180487828 (sub_180487828.c)
 *     sub_180487908 @ 0x180487908 (sub_180487908.c)
 *     sub_180487B54 @ 0x180487B54 (sub_180487B54.c)
 *     sub_180487C9C @ 0x180487C9C (sub_180487C9C.c)
 *     sub_180487CD4 @ 0x180487CD4 (sub_180487CD4.c)
 *     sub_180487D2D @ 0x180487D2D (sub_180487D2D.c)
 *     sub_180488340 @ 0x180488340 (sub_180488340.c)
 *     sub_1804884BA @ 0x1804884BA (sub_1804884BA.c)
 *     sub_1804884C6 @ 0x1804884C6 (sub_1804884C6.c)
 *     unknown_libname_606 @ 0x1804884D2 (unknown_libname_606.c)
 *     sub_1804884E4 @ 0x1804884E4 (sub_1804884E4.c)
 *     sub_180488616 @ 0x180488616 (sub_180488616.c)
 *     sub_180488622 @ 0x180488622 (sub_180488622.c)
 *     unknown_libname_607 @ 0x18048862E (unknown_libname_607.c)
 *     sub_1804B3E88 @ 0x1804B3E88 (sub_1804B3E88.c)
 *     sub_1805187EC @ 0x1805187EC (sub_1805187EC.c)
 *     sub_18056137C @ 0x18056137C (sub_18056137C.c)
 *     sub_1805617A8 @ 0x1805617A8 (sub_1805617A8.c)
 *     sub_18058B068 @ 0x18058B068 (sub_18058B068.c)
 *     sub_18058B2E4 @ 0x18058B2E4 (sub_18058B2E4.c)
 *     sub_180592430 @ 0x180592430 (sub_180592430.c)
 *     sub_180592540 @ 0x180592540 (sub_180592540.c)
 *     sub_1805926F0 @ 0x1805926F0 (sub_1805926F0.c)
 *     sub_180592830 @ 0x180592830 (sub_180592830.c)
 *     sub_18059292C @ 0x18059292C (sub_18059292C.c)
 *     sub_18059D490 @ 0x18059D490 (sub_18059D490.c)
 *     sub_18059DC10 @ 0x18059DC10 (sub_18059DC10.c)
 *     sub_18059DECC @ 0x18059DECC (sub_18059DECC.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1800B1F58(HKEY *a1)
{
  HKEY v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = RegCloseKey(v1);
  return (int)v1;
}
