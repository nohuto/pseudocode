/*
 * XREFs of sub_18014B5E0 @ 0x18014B5E0
 * Callers:
 *     sub_1803DAE7C @ 0x1803DAE7C (sub_1803DAE7C.c)
 *     sub_1805948BC @ 0x1805948BC (sub_1805948BC.c)
 * Callees:
 *     sub_18014B490 @ 0x18014B490 (sub_18014B490.c)
 *     _CxxThrowException @ 0x18014B90C (_CxxThrowException.c)
 */

void __noreturn sub_18014B5E0()
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  sub_18014B490((exception *)pExceptionObject);
  throw (std::bad_function_call *)pExceptionObject;
}
