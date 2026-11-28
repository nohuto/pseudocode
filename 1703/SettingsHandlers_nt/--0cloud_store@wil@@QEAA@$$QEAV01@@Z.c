/*
 * XREFs of ??0cloud_store@wil@@QEAA@$$QEAV01@@Z @ 0x1800E2CFC
 * Callers:
 *     wil::cloud_store::RunWithTelemetry__lambda_80aee7df850324891a832e0b782afb17___ @ 0x1800DA774 (wil--cloud_store--RunWithTelemetry__lambda_80aee7df850324891a832e0b782afb17___.c)
 *     _lambda_19f67257f2da6a5eff6c3528e1a2b1d7_::_lambda_19f67257f2da6a5eff6c3528e1a2b1d7_ @ 0x1800E0934 (_lambda_19f67257f2da6a5eff6c3528e1a2b1d7_--_lambda_19f67257f2da6a5eff6c3528e1a2b1d7_.c)
 *     _lambda_80aee7df850324891a832e0b782afb17_::operator() @ 0x1800E5250 (_lambda_80aee7df850324891a832e0b782afb17_--operator().c)
 *     wil::cloud_store::RunWithTelemetry__lambda_16b25cacd8da3092a502bec9c01dbb07___ @ 0x18020A080 (wil--cloud_store--RunWithTelemetry__lambda_16b25cacd8da3092a502bec9c01dbb07___.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_746f82468c98dc4640a94e513115cba8___ @ 0x18020A1B0 (wil--cloud_store--RunWithTelemetry__lambda_746f82468c98dc4640a94e513115cba8___.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_7b5a23412c6d6ecce887cb40c9ae79fe___ @ 0x18020A3F8 (wil--cloud_store--RunWithTelemetry__lambda_7b5a23412c6d6ecce887cb40c9ae79fe___.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_a950a646e6ae66d146d16d80a6cd7383___ @ 0x18020A520 (wil--cloud_store--RunWithTelemetry__lambda_a950a646e6ae66d146d16d80a6cd7383___.c)
 *     _lambda_b35561802bc2236a7bac32327c242e22_::_lambda_b35561802bc2236a7bac32327c242e22_ @ 0x180212DC0 (_lambda_b35561802bc2236a7bac32327c242e22_--_lambda_b35561802bc2236a7bac32327c242e22_.c)
 *     _lambda_c30d14f39c21b1a51818b24fa32dbde8_::_lambda_c30d14f39c21b1a51818b24fa32dbde8_ @ 0x180212E64 (_lambda_c30d14f39c21b1a51818b24fa32dbde8_--_lambda_c30d14f39c21b1a51818b24fa32dbde8_.c)
 *     _lambda_d326535aef8468f9630375a8d225ac0b_::_lambda_d326535aef8468f9630375a8d225ac0b_ @ 0x180212F90 (_lambda_d326535aef8468f9630375a8d225ac0b_--_lambda_d326535aef8468f9630375a8d225ac0b_.c)
 *     _lambda_16b25cacd8da3092a502bec9c01dbb07_::operator() @ 0x180215460 (_lambda_16b25cacd8da3092a502bec9c01dbb07_--operator().c)
 *     _lambda_746f82468c98dc4640a94e513115cba8_::operator() @ 0x180215788 (_lambda_746f82468c98dc4640a94e513115cba8_--operator().c)
 *     _lambda_7b5a23412c6d6ecce887cb40c9ae79fe_::operator() @ 0x180215914 (_lambda_7b5a23412c6d6ecce887cb40c9ae79fe_--operator().c)
 *     _lambda_a950a646e6ae66d146d16d80a6cd7383_::operator() @ 0x180215B10 (_lambda_a950a646e6ae66d146d16d80a6cd7383_--operator().c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall wil::cloud_store::cloud_store(__int64 *a1, __int64 *a2)
{
  __int64 v3; // rcx
  int v4; // eax
  __int64 *v5; // r8
  __int64 *v6; // rdx
  __int64 v7; // rcx

  *a1 = 0LL;
  a1[1] = 0LL;
  if ( a1 != a2 )
  {
    a1[1] = a2[1];
    a2[1] = 0LL;
    v3 = *a1;
    *a1 = *a2;
    *a2 = v3;
  }
  v4 = *((_DWORD *)a2 + 4);
  v5 = a2 + 3;
  v6 = a1 + 3;
  *((_DWORD *)a1 + 4) = v4;
  a1[3] = 0LL;
  a1[4] = 0LL;
  if ( a1 + 3 != v5 )
  {
    a1[4] = v5[1];
    v5[1] = 0LL;
    v7 = *v6;
    *v6 = *v5;
    *v5 = v7;
  }
  return a1;
}
