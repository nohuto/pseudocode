/*
 * XREFs of ??1FeatureFunctorHost@details@wil@@QEAA@XZ @ 0x1800E4744
 * Callers:
 *     _wil::cloud_store::RunWithTelemetry__lambda_19f67257f2da6a5eff6c3528e1a2b1d7____::_1_::dtor$1 @ 0x1800DA767 (_wil--cloud_store--RunWithTelemetry__lambda_19f67257f2da6a5eff6c3528e1a2b1d7____--_1_--dtor$1.c)
 *     _wil::cloud_store::RunWithTelemetry__lambda_80aee7df850324891a832e0b782afb17____::_1_::dtor$3 @ 0x1800DA897 (_wil--cloud_store--RunWithTelemetry__lambda_80aee7df850324891a832e0b782afb17____--_1_--dtor$3.c)
 *     _wil::cloud_store::RunWithTelemetry__lambda_bb968f40b70d82cf9db76eebddba9974____::_1_::dtor$1 @ 0x1800DA988 (_wil--cloud_store--RunWithTelemetry__lambda_bb968f40b70d82cf9db76eebddba9974____--_1_--dtor$1.c)
 *     _wil::cloud_store::RunWithTelemetry__lambda_16b25cacd8da3092a502bec9c01dbb07____::_1_::dtor$3 @ 0x18020A1A3 (_wil--cloud_store--RunWithTelemetry__lambda_16b25cacd8da3092a502bec9c01dbb07____--_1_--dtor$3.c)
 *     _wil::cloud_store::RunWithTelemetry__lambda_746f82468c98dc4640a94e513115cba8____::_1_::dtor$3 @ 0x18020A2CB (_wil--cloud_store--RunWithTelemetry__lambda_746f82468c98dc4640a94e513115cba8____--_1_--dtor$3.c)
 *     _wil::cloud_store::RunWithTelemetry__lambda_77c3dcf0214c5ddefe9136b49f973631____::_1_::dtor$2 @ 0x18020A3EA (_wil--cloud_store--RunWithTelemetry__lambda_77c3dcf0214c5ddefe9136b49f973631____--_1_--dtor$2.c)
 *     _wil::cloud_store::RunWithTelemetry__lambda_7b5a23412c6d6ecce887cb40c9ae79fe____::_1_::dtor$3 @ 0x18020A513 (_wil--cloud_store--RunWithTelemetry__lambda_7b5a23412c6d6ecce887cb40c9ae79fe____--_1_--dtor$3.c)
 *     _wil::cloud_store::RunWithTelemetry__lambda_a950a646e6ae66d146d16d80a6cd7383____::_1_::dtor$3 @ 0x18020A643 (_wil--cloud_store--RunWithTelemetry__lambda_a950a646e6ae66d146d16d80a6cd7383____--_1_--dtor$3.c)
 *     _wil::cloud_store::RunWithTelemetry__lambda_b35561802bc2236a7bac32327c242e22____::_1_::dtor$2 @ 0x18020A762 (_wil--cloud_store--RunWithTelemetry__lambda_b35561802bc2236a7bac32327c242e22____--_1_--dtor$2.c)
 *     _wil::cloud_store::RunWithTelemetry__lambda_c30d14f39c21b1a51818b24fa32dbde8____::_1_::dtor$2 @ 0x18020A828 (_wil--cloud_store--RunWithTelemetry__lambda_c30d14f39c21b1a51818b24fa32dbde8____--_1_--dtor$2.c)
 *     _wil::cloud_store::RunWithTelemetry__lambda_d326535aef8468f9630375a8d225ac0b____::_1_::dtor$2 @ 0x18020A8EC (_wil--cloud_store--RunWithTelemetry__lambda_d326535aef8468f9630375a8d225ac0b____--_1_--dtor$2.c)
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
