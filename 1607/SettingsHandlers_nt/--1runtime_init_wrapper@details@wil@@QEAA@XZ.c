/*
 * XREFs of ??1runtime_init_wrapper@details@wil@@QEAA@XZ @ 0x1802681F4
 * Callers:
 *     __lambda_6443db940031a6dcd2367cfa638f1713_::operator()_::_1_::dtor$1 @ 0x180269058 (__lambda_6443db940031a6dcd2367cfa638f1713_--operator()_--_1_--dtor$1.c)
 *     __lambda_a5444def3f71658a4479e82f298a149f_::operator()_::_1_::dtor$1 @ 0x180269105 (__lambda_a5444def3f71658a4479e82f298a149f_--operator()_--_1_--dtor$1.c)
 *     __lambda_bcfc7e966661cc53cba1c728cadb07fa_::operator()_::_1_::dtor$1 @ 0x1802691BE (__lambda_bcfc7e966661cc53cba1c728cadb07fa_--operator()_--_1_--dtor$1.c)
 *     __lambda_edf0f563334cb2f96c743ded25f1f789_::operator()_::_1_::dtor$1 @ 0x1802692A2 (__lambda_edf0f563334cb2f96c743ded25f1f789_--operator()_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall wil::details::runtime_init_wrapper::~runtime_init_wrapper(
        wil::details::runtime_init_wrapper *this,
        __int64 a2,
        __int64 a3)
{
  RoUninitialize(this, a2, a3);
}
