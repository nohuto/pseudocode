/*
 * XREFs of _lambda_b35561802bc2236a7bac32327c242e22_::__lambda_b35561802bc2236a7bac32327c242e22_ @ 0x180213E20
 * Callers:
 *     _wil::cloud_store::RunWithTelemetry__lambda_77c3dcf0214c5ddefe9136b49f973631____::_1_::dtor$1 @ 0x18020A3DE (_wil--cloud_store--RunWithTelemetry__lambda_77c3dcf0214c5ddefe9136b49f973631____--_1_--dtor$1.c)
 *     _wil::cloud_store::RunWithTelemetry__lambda_b35561802bc2236a7bac32327c242e22____::_1_::dtor$1 @ 0x18020A756 (_wil--cloud_store--RunWithTelemetry__lambda_b35561802bc2236a7bac32327c242e22____--_1_--dtor$1.c)
 *     __lambda_746f82468c98dc4640a94e513115cba8_::operator()_::_1_::dtor$1 @ 0x18021588E (__lambda_746f82468c98dc4640a94e513115cba8_--operator()_--_1_--dtor$1.c)
 *     __lambda_7b5a23412c6d6ecce887cb40c9ae79fe_::operator()_::_1_::dtor$1 @ 0x180215A1A (__lambda_7b5a23412c6d6ecce887cb40c9ae79fe_--operator()_--_1_--dtor$1.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001A79C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall lambda_b35561802bc2236a7bac32327c242e22_::__lambda_b35561802bc2236a7bac32327c242e22_(_QWORD *a1)
{
  std::_Ref_count_base *v2; // rcx
  std::_Ref_count_base *v3; // rcx
  std::_Ref_count_base *v4; // rcx

  v2 = (std::_Ref_count_base *)a1[6];
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  v3 = (std::_Ref_count_base *)a1[4];
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
  v4 = (std::_Ref_count_base *)a1[1];
  if ( v4 )
    std::_Ref_count_base::_Decref(v4);
}
