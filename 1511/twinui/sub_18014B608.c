/*
 * XREFs of sub_18014B608 @ 0x18014B608
 * Callers:
 *     sub_180040E54 @ 0x180040E54 (sub_180040E54.c)
 *     sub_180048D8C @ 0x180048D8C (sub_180048D8C.c)
 *     sub_180051ECC @ 0x180051ECC (sub_180051ECC.c)
 *     sub_180052224 @ 0x180052224 (sub_180052224.c)
 *     sub_1800CCBB8 @ 0x1800CCBB8 (sub_1800CCBB8.c)
 *     sub_1800CCC80 @ 0x1800CCC80 (sub_1800CCC80.c)
 *     sub_1800DAE08 @ 0x1800DAE08 (sub_1800DAE08.c)
 *     sub_180102358 @ 0x180102358 (sub_180102358.c)
 *     sub_1801023F8 @ 0x1801023F8 (sub_1801023F8.c)
 *     sub_180120850 @ 0x180120850 (sub_180120850.c)
 *     sub_180120958 @ 0x180120958 (sub_180120958.c)
 *     sub_18012B25C @ 0x18012B25C (sub_18012B25C.c)
 *     sub_180211FE8 @ 0x180211FE8 (sub_180211FE8.c)
 *     sub_18022C6E4 @ 0x18022C6E4 (sub_18022C6E4.c)
 *     sub_18023497C @ 0x18023497C (sub_18023497C.c)
 *     sub_180234E98 @ 0x180234E98 (sub_180234E98.c)
 *     sub_180235EF8 @ 0x180235EF8 (sub_180235EF8.c)
 *     sub_180235F9C @ 0x180235F9C (sub_180235F9C.c)
 *     sub_180236100 @ 0x180236100 (sub_180236100.c)
 *     sub_18027D9CC @ 0x18027D9CC (sub_18027D9CC.c)
 *     sub_18028A244 @ 0x18028A244 (sub_18028A244.c)
 *     sub_18028A2CC @ 0x18028A2CC (sub_18028A2CC.c)
 *     sub_18028B97C @ 0x18028B97C (sub_18028B97C.c)
 *     sub_18028BA7C @ 0x18028BA7C (sub_18028BA7C.c)
 *     sub_1803DC450 @ 0x1803DC450 (sub_1803DC450.c)
 *     sub_1803E464C @ 0x1803E464C (sub_1803E464C.c)
 * Callees:
 *     sub_18014B4E0 @ 0x18014B4E0 (sub_18014B4E0.c)
 *     _CxxThrowException @ 0x18014B90C (_CxxThrowException.c)
 */

void __fastcall __noreturn sub_18014B608(char *a1)
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  sub_18014B4E0((exception *)pExceptionObject, a1);
  throw (std::length_error *)pExceptionObject;
}
