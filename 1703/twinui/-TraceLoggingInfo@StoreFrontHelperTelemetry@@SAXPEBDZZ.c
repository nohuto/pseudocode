/*
 * XREFs of ?TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ @ 0x1800A4200
 * Callers:
 *     ?SubscribeToStoreWnfMessages@StoreFrontHelper@@AEAAJXZ @ 0x1800A2A2C (-SubscribeToStoreWnfMessages@StoreFrontHelper@@AEAAJXZ.c)
 *     ?ForceAppShutdown@StoreFrontHelper@@AEAAJPEBG@Z @ 0x180448F4C (-ForceAppShutdown@StoreFrontHelper@@AEAAJPEBG@Z.c)
 *     ?HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z @ 0x180449078 (-HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z.c)
 *     ?ResumeApp@StoreFrontHelper@@AEAAJPEBG0@Z @ 0x180449484 (-ResumeApp@StoreFrontHelper@@AEAAJPEBG0@Z.c)
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_7134f90782941d576add0fd1569e9754__0__wistd::details::function_allocator_wistd::_Func_class_void_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x180449800 (wistd--_Func_impl_wistd--_Callable_obj__lambda_7134f90782941d576add0fd1569e9754__0__ea_180449800.c)
 *     ?GetAppDisplayNameFromPackageFamilyName@StoreFrontHelperUtils@@YAJPEBGAEAVHString@Wrappers@WRL@Microsoft@@@Z @ 0x180449974 (-GetAppDisplayNameFromPackageFamilyName@StoreFrontHelperUtils@@YAJPEBGAEAVHString@Wrappers@WRL@M.c)
 *     ?ShowNotification@StoreFrontNotificationHelper@@QEAAJW4NotificationType@@PEAUHSTRING__@@1I@Z @ 0x18044ADE4 (-ShowNotification@StoreFrontNotificationHelper@@QEAAJW4NotificationType@@PEAUHSTRING__@@1I@Z.c)
 *     ?_CreateAndShowNotification@StoreFrontNotificationHelper@@AEAAJV?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@PEAUNotificationData@@@Z @ 0x18044AFFC (-_CreateAndShowNotification@StoreFrontNotificationHelper@@AEAAJV-$ComPtr@UIToastNotificationMana.c)
 *     ?_SetNotificationAction@StoreFrontNotificationHelper@@AEAAJV?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@PEAUHSTRING__@@@Z @ 0x18044B27C (-_SetNotificationAction@StoreFrontNotificationHelper@@AEAAJV-$ComPtr@UIXmlDocument@Dom@Xml@Data@.c)
 *     ?_SetNotificationTexts@StoreFrontNotificationHelper@@AEAAJV?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@PEAUHSTRING__@@1@Z @ 0x18044B518 (-_SetNotificationTexts@StoreFrontNotificationHelper@@AEAAJV-$ComPtr@UIXmlDocument@Dom@Xml@Data@W.c)
 *     ?_XmlCreateTextNode@StoreFrontNotificationHelper@@AEAAJV?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@V?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@34@PEAUHSTRING__@@@Z @ 0x18044B7A4 (-_XmlCreateTextNode@StoreFrontNotificationHelper@@AEAAJV-$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@.c)
 * Callees:
 *     ?ReportTraceLoggingMessage@TraceLoggingProvider@wil@@IEAAX_NPEBDPEAD@Z @ 0x18004D2DC (-ReportTraceLoggingMessage@TraceLoggingProvider@wil@@IEAAX_NPEBDPEAD@Z.c)
 *     ?get@?$static_lazy@VStoreFrontHelperTelemetry@@@details@wil@@QEAAPEAVStoreFrontHelperTelemetry@@P6AXXZ@Z @ 0x1800A4240 (-get@-$static_lazy@VStoreFrontHelperTelemetry@@@details@wil@@QEAAPEAVStoreFrontHelperTelemetry@@.c)
 */

void StoreFrontHelperTelemetry::TraceLoggingInfo(
        wil::details::static_lazy<StoreFrontHelperTelemetry> *formatString,
        ...)
{
  StoreFrontHelperTelemetry *v1; // rax
  bool v2; // dl
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF
  va_list va; // [rsp+38h] [rbp+10h]
  va_list va1; // [rsp+40h] [rbp+18h] BYREF

  va_start(va1, formatString);
  va_start(va, formatString);
  v4 = va_arg(va1, _QWORD);
  v1 = wil::details::static_lazy<StoreFrontHelperTelemetry>::get(
         formatString,
         (void (__fastcall *)())lambda_31c68e6e7fe6304ff24fb5a0b337fe11_::_lambda_invoker_cdecl_);
  wil::TraceLoggingProvider::ReportTraceLoggingMessage(v1, v2, (const char *)formatString, va);
}
