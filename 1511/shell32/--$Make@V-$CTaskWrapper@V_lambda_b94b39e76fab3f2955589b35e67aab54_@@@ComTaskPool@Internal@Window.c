/*
 * XREFs of ??$Make@V?$CTaskWrapper@V_lambda_b94b39e76fab3f2955589b35e67aab54_@@@ComTaskPool@Internal@Windows@@AEBV_lambda_b94b39e76fab3f2955589b35e67aab54_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_b94b39e76fab3f2955589b35e67aab54_@@@ComTaskPool@Internal@Windows@@@12@AEBV_lambda_b94b39e76fab3f2955589b35e67aab54_@@@Z @ 0x1805B55E0
 * Callers:
 *     ??$QueueTask@V_lambda_b94b39e76fab3f2955589b35e67aab54_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_b94b39e76fab3f2955589b35e67aab54_@@@Z @ 0x1805B5678 (--$QueueTask@V_lambda_b94b39e76fab3f2955589b35e67aab54_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x180124CB0 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0FILE_USAGE_DATA_TO_RECORD@?1??ReportFileUsageToOneDriveTelemetry@OneDriveShellTelemetry@Internal@Windows@@YAXPEAUIShellItemArray@@W4FileUsageType@234@W4FileUsageFlags@234@PEBG3@Z@QEAA@AEBU0?1??1234@YAX01233@Z@@Z @ 0x1805B5708 (--0FILE_USAGE_DATA_TO_RECORD@-1--ReportFileUsageToOneDriveTelemetry@OneDriveShellTelemetry@Inter.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_b94b39e76fab3f2955589b35e67aab54_>,_lambda_b94b39e76fab3f2955589b35e67aab54_ const &>(
        _QWORD *a1,
        __int64 a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rbx

  *a1 = 0LL;
  v4 = operator new((DirectUI *)0x90, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)v4);
    *v5 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_b94b39e76fab3f2955589b35e67aab54_>::`vftable';
    `Windows::Internal::OneDriveShellTelemetry::ReportFileUsageToOneDriveTelemetry'::`2'::FILE_USAGE_DATA_TO_RECORD::FILE_USAGE_DATA_TO_RECORD(
      v5 + 2,
      a2);
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}
