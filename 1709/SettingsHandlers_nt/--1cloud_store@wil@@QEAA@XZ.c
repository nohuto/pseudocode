/*
 * XREFs of ??1cloud_store@wil@@QEAA@XZ @ 0x1800CA0E0
 * Callers:
 *     wil::cloud_store::RunWithTelemetry__lambda_b60bb3578c14947ce297cdcaa8fa543e___ @ 0x180025A80 (wil--cloud_store--RunWithTelemetry__lambda_b60bb3578c14947ce297cdcaa8fa543e___.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_408061ea0febb9ee5f9b7445a2e64892___ @ 0x18002D364 (wil--cloud_store--RunWithTelemetry__lambda_408061ea0febb9ee5f9b7445a2e64892___.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_5339fdc0eb1d67c84cd37d3e9a5fd217___ @ 0x18002D480 (wil--cloud_store--RunWithTelemetry__lambda_5339fdc0eb1d67c84cd37d3e9a5fd217___.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_8729c94c3f5ef7b21e3096934b361e24___ @ 0x18002D59C (wil--cloud_store--RunWithTelemetry__lambda_8729c94c3f5ef7b21e3096934b361e24___.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_c12c3795cf14235fa367e4af7bbb9442___ @ 0x18002D6BC (wil--cloud_store--RunWithTelemetry__lambda_c12c3795cf14235fa367e4af7bbb9442___.c)
 *     _lambda_fc1c78cd26015f47df494afdc678e83b_::__lambda_fc1c78cd26015f47df494afdc678e83b_ @ 0x18002D854 (_lambda_fc1c78cd26015f47df494afdc678e83b_--__lambda_fc1c78cd26015f47df494afdc678e83b_.c)
 *     __lambda_8729c94c3f5ef7b21e3096934b361e24_::operator()_::_1_::dtor$3 @ 0x18002DBBD (__lambda_8729c94c3f5ef7b21e3096934b361e24_--operator()_--_1_--dtor$3.c)
 *     __lambda_c12c3795cf14235fa367e4af7bbb9442_::operator()_::_1_::dtor$3 @ 0x18002DD70 (__lambda_c12c3795cf14235fa367e4af7bbb9442_--operator()_--_1_--dtor$3.c)
 *     __lambda_25fc02f9e51eca44b8c5de7908ce5180_::_lambda_25fc02f9e51eca44b8c5de7908ce5180__::_1_::dtor$0 @ 0x1801D153B (__lambda_25fc02f9e51eca44b8c5de7908ce5180_--_lambda_25fc02f9e51eca44b8c5de7908ce5180__--_1_--dto.c)
 *     __lambda_25fc02f9e51eca44b8c5de7908ce5180_::_lambda_25fc02f9e51eca44b8c5de7908ce5180__::_1_::dtor$0_0 @ 0x1801D15CA (__lambda_25fc02f9e51eca44b8c5de7908ce5180_--_lambda_25fc02f9e51eca44b8c5de7908ce518_ea_1801D15CA.c)
 *     __lambda_ff8db0bdb59fdf3e5f469d9823c81667_::_lambda_ff8db0bdb59fdf3e5f469d9823c81667__::_1_::dtor$0 @ 0x1801D17B3 (__lambda_ff8db0bdb59fdf3e5f469d9823c81667_--_lambda_ff8db0bdb59fdf3e5f469d9823c81667__--_1_--dto.c)
 *     __lambda_ff8db0bdb59fdf3e5f469d9823c81667_::_lambda_ff8db0bdb59fdf3e5f469d9823c81667__::_1_::dtor$0_0 @ 0x1801D184E (__lambda_ff8db0bdb59fdf3e5f469d9823c81667_--_lambda_ff8db0bdb59fdf3e5f469d9823c8166_ea_1801D184E.c)
 *     _SystemSettings::RadialControllerSettings::RadialControllerSingleton::RadialControllerSingleton_::_1_::dtor$5 @ 0x1801D256C (_SystemSettings--RadialControllerSettings--RadialControllerSingleton--RadialControl_ea_1801D256C.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180014A78 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall wil::cloud_store::~cloud_store(wil::cloud_store *this)
{
  std::_Ref_count_base *v2; // rcx
  std::_Ref_count_base *v3; // rcx

  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 4);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  v3 = (std::_Ref_count_base *)*((_QWORD *)this + 1);
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
}
