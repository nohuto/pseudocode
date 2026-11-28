/*
 * XREFs of ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_1440ad00aecfc62cef9a027d69052829_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@XU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@@details@2@XU_Nil@2@U52@U52@U52@U52@U52@U52@@wistd@@UEAAXXZ @ 0x1801A8400
 * Callers:
 *     ??R?$_Func_class@XU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@QEBAXXZ @ 0x180137468 (--R-$_Func_class@XU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@QEBAXXZ.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     ?ScheduleScaleFactorUpdate@ScaleFactorCache@@SAXXZ @ 0x1801A8074 (-ScheduleScaleFactorUpdate@ScaleFactorCache@@SAXXZ.c)
 */

void wistd::_Func_impl<wistd::_Callable_obj<_lambda_1440ad00aecfc62cef9a027d69052829_,0>,wistd::details::function_allocator<wistd::_Func_class<void,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,void,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Do_call()
{
  if ( (Microsoft_Windows_ApplicabilityEngineEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_ApplicabilityEngineHandle, &UpdateScaleContext_Start);
  ScaleFactorCache::ScheduleScaleFactorUpdate();
  if ( (Microsoft_Windows_ApplicabilityEngineEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_ApplicabilityEngineHandle, &UpdateScaleContext_Stop);
}
