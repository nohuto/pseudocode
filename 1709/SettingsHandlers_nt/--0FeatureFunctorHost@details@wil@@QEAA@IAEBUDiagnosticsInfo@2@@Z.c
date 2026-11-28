/*
 * XREFs of ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x1800C90D4
 * Callers:
 *     wil::cloud_store::RunWithTelemetry__lambda_b60bb3578c14947ce297cdcaa8fa543e___ @ 0x180025A80 (wil--cloud_store--RunWithTelemetry__lambda_b60bb3578c14947ce297cdcaa8fa543e___.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_408061ea0febb9ee5f9b7445a2e64892___ @ 0x18002D364 (wil--cloud_store--RunWithTelemetry__lambda_408061ea0febb9ee5f9b7445a2e64892___.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_5339fdc0eb1d67c84cd37d3e9a5fd217___ @ 0x18002D480 (wil--cloud_store--RunWithTelemetry__lambda_5339fdc0eb1d67c84cd37d3e9a5fd217___.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_8729c94c3f5ef7b21e3096934b361e24___ @ 0x18002D59C (wil--cloud_store--RunWithTelemetry__lambda_8729c94c3f5ef7b21e3096934b361e24___.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_c12c3795cf14235fa367e4af7bbb9442___ @ 0x18002D6BC (wil--cloud_store--RunWithTelemetry__lambda_c12c3795cf14235fa367e4af7bbb9442___.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_762d16a4a4c365d0db516ddbd0d7ec1d___ @ 0x1800C68C0 (wil--cloud_store--RunWithTelemetry__lambda_762d16a4a4c365d0db516ddbd0d7ec1d___.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_bb968f40b70d82cf9db76eebddba9974___ @ 0x1800C6988 (wil--cloud_store--RunWithTelemetry__lambda_bb968f40b70d82cf9db76eebddba9974___.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_25fc02f9e51eca44b8c5de7908ce5180___ @ 0x1801CA78C (wil--cloud_store--RunWithTelemetry__lambda_25fc02f9e51eca44b8c5de7908ce5180___.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_77c3dcf0214c5ddefe9136b49f973631___ @ 0x1801CA858 (wil--cloud_store--RunWithTelemetry__lambda_77c3dcf0214c5ddefe9136b49f973631___.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_b35561802bc2236a7bac32327c242e22___ @ 0x1801CA97C (wil--cloud_store--RunWithTelemetry__lambda_b35561802bc2236a7bac32327c242e22___.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_ff8db0bdb59fdf3e5f469d9823c81667___ @ 0x1801CAAA0 (wil--cloud_store--RunWithTelemetry__lambda_ff8db0bdb59fdf3e5f469d9823c81667___.c)
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800C9274 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 */

wil::details::FeatureFunctorHost *__fastcall wil::details::FeatureFunctorHost::FeatureFunctorHost(
        wil::details::FeatureFunctorHost *this,
        int a2,
        const struct DiagnosticsInfo *a3)
{
  wil::details::FeatureFunctorHost *result; // rax

  *(_QWORD *)this = &wil::details::FeatureFunctorHost::`vftable';
  wil::ThreadErrorContext::ThreadErrorContext((wil::details::FeatureFunctorHost *)((char *)this + 8));
  *((_QWORD *)this + 3) = a3;
  result = this;
  *((_DWORD *)this + 8) = a2;
  return result;
}
