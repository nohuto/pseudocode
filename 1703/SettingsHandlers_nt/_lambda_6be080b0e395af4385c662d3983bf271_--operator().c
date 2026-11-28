/*
 * XREFs of _lambda_6be080b0e395af4385c662d3983bf271_::operator() @ 0x18021575C
 * Callers:
 *     std::_Callable_obj__lambda_6be080b0e395af4385c662d3983bf271__0_::_ApplyX_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___ @ 0x18020C740 (std--_Callable_obj__lambda_6be080b0e395af4385c662d3983bf271__0_--_ApplyX_wil--cloud_store_data_W.c)
 * Callees:
 *     wil::cloud_store::RunWithTelemetry__lambda_77c3dcf0214c5ddefe9136b49f973631___ @ 0x18020A2D8 (wil--cloud_store--RunWithTelemetry__lambda_77c3dcf0214c5ddefe9136b49f973631___.c)
 */

__int64 __fastcall lambda_6be080b0e395af4385c662d3983bf271_::operator()(__int64 a1, __int64 a2)
{
  wil::cloud_store::RunWithTelemetry__lambda_77c3dcf0214c5ddefe9136b49f973631___(
    a2,
    (const struct DiagnosticsInfo *)a1,
    *(_BYTE *)(a1 + 32),
    a1 + 40);
  return a2;
}
