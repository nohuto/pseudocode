/*
 * XREFs of ?_Xbad_function_call@std@@YAXXZ @ 0x1800FF400
 * Callers:
 *     _lambda_0f6e9a20f0874bf986d263d5354de522_::operator() @ 0x1802C5468 (_lambda_0f6e9a20f0874bf986d263d5354de522_--operator().c)
 *     ?_ActivateModalExperience@ModalWindowExperienceManager@@CAJAEBUEventRegistrationToken@@AEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@@Z @ 0x180309338 (-_ActivateModalExperience@ModalWindowExperienceManager@@CAJAEBUEventRegistrationToken@@AEBV-$fun.c)
 *     _lambda_2ba8967a03c567399bcce8a0d95babd8_::operator() @ 0x1804D32A0 (_lambda_2ba8967a03c567399bcce8a0d95babd8_--operator().c)
 * Callees:
 *     ??0bad_function_call@std@@QEAA@PEBD@Z @ 0x1800FF32C (--0bad_function_call@std@@QEAA@PEBD@Z.c)
 *     _CxxThrowException_0 @ 0x180120EA8 (_CxxThrowException_0.c)
 */

void __noreturn std::_Xbad_function_call(void)
{
  std::bad_function_call pExceptionObject; // [rsp+20h] [rbp-28h] BYREF

  std::bad_function_call::bad_function_call(&pExceptionObject, 0LL);
  throw &pExceptionObject;
}
