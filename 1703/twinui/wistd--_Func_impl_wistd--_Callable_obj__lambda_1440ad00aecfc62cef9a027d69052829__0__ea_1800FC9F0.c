/*
 * XREFs of wistd::_Func_impl_wistd::_Callable_obj__lambda_1440ad00aecfc62cef9a027d69052829__0__wistd::details::function_allocator_wistd::_Func_class_void_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x1800FC9F0
 * Callers:
 *     ??R?$_Func_class@XU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@QEBAXXZ @ 0x1800A333C (--R-$_Func_class@XU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@QEBAXXZ.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     ?ScheduleScaleFactorUpdate@ScaleFactorCache@@SAXXZ @ 0x1800FBAF0 (-ScheduleScaleFactorUpdate@ScaleFactorCache@@SAXXZ.c)
 */

void wistd::_Func_impl_wistd::_Callable_obj__lambda_1440ad00aecfc62cef9a027d69052829__0__wistd::details::function_allocator_wistd::_Func_class_void_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call()
{
  if ( (Microsoft_Windows_ApplicabilityEngineEnableBits[0] & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_ApplicabilityEngineHandle, &UpdateScaleContext_Start);
  ScaleFactorCache::ScheduleScaleFactorUpdate();
  if ( (Microsoft_Windows_ApplicabilityEngineEnableBits[0] & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_ApplicabilityEngineHandle, &UpdateScaleContext_Stop);
}
