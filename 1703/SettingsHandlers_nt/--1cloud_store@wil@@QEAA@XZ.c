/*
 * XREFs of ??1cloud_store@wil@@QEAA@XZ @ 0x1800E4974
 * Callers:
 *     _SystemSettings::RadialControllerSettings::RadialControllerSingleton::_RadialControllerSingleton_::_1_::dtor$5 @ 0x18001AC4A (_SystemSettings--RadialControllerSettings--RadialControllerSingleton--_RadialContro_ea_18001AC4A.c)
 *     __lambda_c30d14f39c21b1a51818b24fa32dbde8_::_lambda_c30d14f39c21b1a51818b24fa32dbde8__::_1_::dtor$0 @ 0x180212EE3 (__lambda_c30d14f39c21b1a51818b24fa32dbde8_--_lambda_c30d14f39c21b1a51818b24fa32dbde8__--_1_--dto.c)
 *     __lambda_c30d14f39c21b1a51818b24fa32dbde8_::_lambda_c30d14f39c21b1a51818b24fa32dbde8__::_1_::dtor$0_0 @ 0x180212F72 (__lambda_c30d14f39c21b1a51818b24fa32dbde8_--_lambda_c30d14f39c21b1a51818b24fa32dbde_ea_180212F72.c)
 *     __lambda_d326535aef8468f9630375a8d225ac0b_::_lambda_d326535aef8468f9630375a8d225ac0b__::_1_::dtor$0 @ 0x18021301B (__lambda_d326535aef8468f9630375a8d225ac0b_--_lambda_d326535aef8468f9630375a8d225ac0b__--_1_--dto.c)
 *     __lambda_d326535aef8468f9630375a8d225ac0b_::_lambda_d326535aef8468f9630375a8d225ac0b__::_1_::dtor$0_0 @ 0x1802130B6 (__lambda_d326535aef8468f9630375a8d225ac0b_--_lambda_d326535aef8468f9630375a8d225ac0_ea_1802130B6.c)
 *     _SystemSettings::RadialControllerSettings::RadialControllerSingleton::RadialControllerSingleton_::_1_::dtor$5 @ 0x180213DA9 (_SystemSettings--RadialControllerSettings--RadialControllerSingleton--RadialControl_ea_180213DA9.c)
 *     __lambda_16b25cacd8da3092a502bec9c01dbb07_::operator()_::_1_::dtor$3 @ 0x1802155D3 (__lambda_16b25cacd8da3092a502bec9c01dbb07_--operator()_--_1_--dtor$3.c)
 *     __lambda_a950a646e6ae66d146d16d80a6cd7383_::operator()_::_1_::dtor$3 @ 0x180215C6F (__lambda_a950a646e6ae66d146d16d80a6cd7383_--operator()_--_1_--dtor$3.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001A79C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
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
