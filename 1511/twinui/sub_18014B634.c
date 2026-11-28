/*
 * XREFs of sub_18014B634 @ 0x18014B634
 * Callers:
 *     sub_180120540 @ 0x180120540 (sub_180120540.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18022C808 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     sub_18022CAD0 @ 0x18022CAD0 (sub_18022CAD0.c)
 *     sub_18022CB74 @ 0x18022CB74 (sub_18022CB74.c)
 *     sub_18028BEF4 @ 0x18028BEF4 (sub_18028BEF4.c)
 *     sub_1804E1A5C @ 0x1804E1A5C (sub_1804E1A5C.c)
 *     sub_1804E2A10 @ 0x1804E2A10 (sub_1804E2A10.c)
 * Callees:
 *     sub_18014B4E0 @ 0x18014B4E0 (sub_18014B4E0.c)
 *     _CxxThrowException @ 0x18014B90C (_CxxThrowException.c)
 */

void __fastcall __noreturn sub_18014B634(char *a1)
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  sub_18014B4E0((exception *)pExceptionObject, a1);
  throw (std::out_of_range *)pExceptionObject;
}
