/*
 * XREFs of _lambda_53e19a87b892bb9f00d246cf0b834e8e_::operator() @ 0x180215730
 * Callers:
 *     std::_Callable_obj__lambda_53e19a87b892bb9f00d246cf0b834e8e__0_::_ApplyX_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___ @ 0x18020C724 (std--_Callable_obj__lambda_53e19a87b892bb9f00d246cf0b834e8e__0_--_ApplyX_wil--cloud_store_data_W.c)
 * Callees:
 *     wil::cloud_store::RunWithTelemetry__lambda_b35561802bc2236a7bac32327c242e22___ @ 0x18020A650 (wil--cloud_store--RunWithTelemetry__lambda_b35561802bc2236a7bac32327c242e22___.c)
 */

__int64 __fastcall lambda_53e19a87b892bb9f00d246cf0b834e8e_::operator()(__int64 a1, __int64 a2)
{
  wil::cloud_store::RunWithTelemetry__lambda_b35561802bc2236a7bac32327c242e22___(
    a2,
    (const struct DiagnosticsInfo *)a1,
    *(_BYTE *)(a1 + 32),
    a1 + 40);
  return a2;
}
