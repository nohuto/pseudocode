/*
 * XREFs of _lambda_b35561802bc2236a7bac32327c242e22_::__lambda_b35561802bc2236a7bac32327c242e22_ @ 0x1801D2580
 * Callers:
 *     _lambda_408061ea0febb9ee5f9b7445a2e64892_::operator() @ 0x18002D85C (_lambda_408061ea0febb9ee5f9b7445a2e64892_--operator().c)
 *     __lambda_408061ea0febb9ee5f9b7445a2e64892_::operator()_::_1_::dtor$1 @ 0x18002D944 (__lambda_408061ea0febb9ee5f9b7445a2e64892_--operator()_--_1_--dtor$1.c)
 *     _lambda_5339fdc0eb1d67c84cd37d3e9a5fd217_::operator() @ 0x18002D950 (_lambda_5339fdc0eb1d67c84cd37d3e9a5fd217_--operator().c)
 *     __lambda_5339fdc0eb1d67c84cd37d3e9a5fd217_::operator()_::_1_::dtor$1 @ 0x18002DA38 (__lambda_5339fdc0eb1d67c84cd37d3e9a5fd217_--operator()_--_1_--dtor$1.c)
 *     _wil::cloud_store::RunWithTelemetry__lambda_77c3dcf0214c5ddefe9136b49f973631____::_1_::dtor$1 @ 0x1801CA963 (_wil--cloud_store--RunWithTelemetry__lambda_77c3dcf0214c5ddefe9136b49f973631____--_1_--dtor$1.c)
 *     _wil::cloud_store::RunWithTelemetry__lambda_b35561802bc2236a7bac32327c242e22____::_1_::dtor$1 @ 0x1801CAA87 (_wil--cloud_store--RunWithTelemetry__lambda_b35561802bc2236a7bac32327c242e22____--_1_--dtor$1.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180014A78 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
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
