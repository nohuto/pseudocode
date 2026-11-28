/*
 * XREFs of ??1runtime_init_wrapper@details@wil@@QEAA@XZ @ 0x1800E49A8
 * Callers:
 *     __lambda_19f67257f2da6a5eff6c3528e1a2b1d7_::operator()_::_1_::dtor$0 @ 0x1800E5244 (__lambda_19f67257f2da6a5eff6c3528e1a2b1d7_--operator()_--_1_--dtor$0.c)
 *     __lambda_77c3dcf0214c5ddefe9136b49f973631_::operator()_::_1_::dtor$0 @ 0x180215906 (__lambda_77c3dcf0214c5ddefe9136b49f973631_--operator()_--_1_--dtor$0.c)
 *     __lambda_b35561802bc2236a7bac32327c242e22_::operator()_::_1_::dtor$0 @ 0x180215D3A (__lambda_b35561802bc2236a7bac32327c242e22_--operator()_--_1_--dtor$0.c)
 *     __lambda_c30d14f39c21b1a51818b24fa32dbde8_::operator()_::_1_::dtor$0 @ 0x180215DB0 (__lambda_c30d14f39c21b1a51818b24fa32dbde8_--operator()_--_1_--dtor$0.c)
 *     __lambda_d326535aef8468f9630375a8d225ac0b_::operator()_::_1_::dtor$0 @ 0x180215E2A (__lambda_d326535aef8468f9630375a8d225ac0b_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall wil::details::runtime_init_wrapper::~runtime_init_wrapper(wil::details::runtime_init_wrapper *this)
{
  RoUninitialize(this);
}
