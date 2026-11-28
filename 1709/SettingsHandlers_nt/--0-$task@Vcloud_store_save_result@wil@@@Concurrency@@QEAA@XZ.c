/*
 * XREFs of ??0?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAA@XZ @ 0x1800C8C20
 * Callers:
 *     wil::cloud_store::RunWithTelemetry__lambda_b60bb3578c14947ce297cdcaa8fa543e___ @ 0x180025A80 (wil--cloud_store--RunWithTelemetry__lambda_b60bb3578c14947ce297cdcaa8fa543e___.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_8729c94c3f5ef7b21e3096934b361e24___ @ 0x18002D59C (wil--cloud_store--RunWithTelemetry__lambda_8729c94c3f5ef7b21e3096934b361e24___.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_c12c3795cf14235fa367e4af7bbb9442___ @ 0x18002D6BC (wil--cloud_store--RunWithTelemetry__lambda_c12c3795cf14235fa367e4af7bbb9442___.c)
 * Callees:
 *     ??$_Resetp@U?$_Task_impl@E@details@Concurrency@@@?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@AEAAXPEAU?$_Task_impl@E@details@Concurrency@@@Z @ 0x1801CE2D8 (--$_Resetp@U-$_Task_impl@E@details@Concurrency@@@-$shared_ptr@U-$_Task_impl@E@details@Concurrenc.c)
 */

_QWORD *__fastcall Concurrency::task<wil::cloud_store_save_result>::task<wil::cloud_store_save_result>(_QWORD *a1)
{
  *a1 = 0LL;
  a1[1] = 0LL;
  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::_Resetp<Concurrency::details::_Task_impl<unsigned char>>(a1);
  return a1;
}
