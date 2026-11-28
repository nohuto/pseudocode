/*
 * XREFs of ??1FeatureFunctorHost@details@wil@@QEAA@XZ @ 0x1800C9EEC
 * Callers:
 *     _wil::cloud_store::RunWithTelemetry__lambda_b60bb3578c14947ce297cdcaa8fa543e____::_1_::dtor$2 @ 0x180025B94 (_wil--cloud_store--RunWithTelemetry__lambda_b60bb3578c14947ce297cdcaa8fa543e____--_1_--dtor$2.c)
 *     _wil::cloud_store::RunWithTelemetry__lambda_408061ea0febb9ee5f9b7445a2e64892____::_1_::dtor$3 @ 0x18002D471 (_wil--cloud_store--RunWithTelemetry__lambda_408061ea0febb9ee5f9b7445a2e64892____--_1_--dtor$3.c)
 *     _wil::cloud_store::RunWithTelemetry__lambda_5339fdc0eb1d67c84cd37d3e9a5fd217____::_1_::dtor$3 @ 0x18002D58D (_wil--cloud_store--RunWithTelemetry__lambda_5339fdc0eb1d67c84cd37d3e9a5fd217____--_1_--dtor$3.c)
 *     _wil::cloud_store::RunWithTelemetry__lambda_8729c94c3f5ef7b21e3096934b361e24____::_1_::dtor$2 @ 0x18002D6B0 (_wil--cloud_store--RunWithTelemetry__lambda_8729c94c3f5ef7b21e3096934b361e24____--_1_--dtor$2.c)
 *     _wil::cloud_store::RunWithTelemetry__lambda_c12c3795cf14235fa367e4af7bbb9442____::_1_::dtor$2 @ 0x18002D7D0 (_wil--cloud_store--RunWithTelemetry__lambda_c12c3795cf14235fa367e4af7bbb9442____--_1_--dtor$2.c)
 *     _wil::cloud_store::RunWithTelemetry__lambda_762d16a4a4c365d0db516ddbd0d7ec1d____::_1_::dtor$1 @ 0x1800C697C (_wil--cloud_store--RunWithTelemetry__lambda_762d16a4a4c365d0db516ddbd0d7ec1d____--_1_--dtor$1.c)
 *     _wil::cloud_store::RunWithTelemetry__lambda_bb968f40b70d82cf9db76eebddba9974____::_1_::dtor$1 @ 0x1800C6A71 (_wil--cloud_store--RunWithTelemetry__lambda_bb968f40b70d82cf9db76eebddba9974____--_1_--dtor$1.c)
 *     _wil::cloud_store::RunWithTelemetry__lambda_25fc02f9e51eca44b8c5de7908ce5180____::_1_::dtor$2 @ 0x1801CA849 (_wil--cloud_store--RunWithTelemetry__lambda_25fc02f9e51eca44b8c5de7908ce5180____--_1_--dtor$2.c)
 *     _wil::cloud_store::RunWithTelemetry__lambda_77c3dcf0214c5ddefe9136b49f973631____::_1_::dtor$2 @ 0x1801CA96F (_wil--cloud_store--RunWithTelemetry__lambda_77c3dcf0214c5ddefe9136b49f973631____--_1_--dtor$2.c)
 *     _wil::cloud_store::RunWithTelemetry__lambda_b35561802bc2236a7bac32327c242e22____::_1_::dtor$2 @ 0x1801CAA93 (_wil--cloud_store--RunWithTelemetry__lambda_b35561802bc2236a7bac32327c242e22____--_1_--dtor$2.c)
 *     _wil::cloud_store::RunWithTelemetry__lambda_ff8db0bdb59fdf3e5f469d9823c81667____::_1_::dtor$2 @ 0x1801CAB5D (_wil--cloud_store--RunWithTelemetry__lambda_ff8db0bdb59fdf3e5f469d9823c81667____--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::FeatureFunctorHost::~FeatureFunctorHost(wil::details::FeatureFunctorHost *this)
{
  __int64 v1; // rdx

  v1 = *((_QWORD *)this + 1);
  if ( v1 )
    *(_DWORD *)(v1 + 16) = *((_DWORD *)this + 5);
}
