/*
 * XREFs of ??1runtime_init_wrapper@details@wil@@QEAA@XZ @ 0x1800CA114
 * Callers:
 *     _wil::details::functor_wrapper_void__lambda_a39b3ec0e7e4303e3de88050cca6f2e1__&___ptr64_::Run_::_1_::dtor$0 @ 0x1800CC6C9 (_wil--details--functor_wrapper_void__lambda_a39b3ec0e7e4303e3de88050cca6f2e1__-___ptr64_--Run_--.c)
 *     __lambda_13595b5386a0817b338783ee8ec5236d_::operator()_::_1_::dtor$1 @ 0x1801D352F (__lambda_13595b5386a0817b338783ee8ec5236d_--operator()_--_1_--dtor$1.c)
 *     __lambda_13f9233be50bdc365dbf3b8d0bdcbeb1_::operator()_::_1_::dtor$1 @ 0x1801D3628 (__lambda_13f9233be50bdc365dbf3b8d0bdcbeb1_--operator()_--_1_--dtor$1.c)
 *     _wil::details::functor_wrapper_void__lambda_b3a45da064e3f0bca84daf9b9a0b9656__&___ptr64_::Run_::_1_::dtor$0 @ 0x1801D6A42 (_wil--details--functor_wrapper_void__lambda_b3a45da064e3f0bca84daf9b9a0b9656__-___ptr64_--Run_--.c)
 *     _wil::details::functor_wrapper_void__lambda_eb02e0150b802de6d4f2f71d508d0a7a__&___ptr64_::Run_::_1_::dtor$0 @ 0x1801D6AB9 (_wil--details--functor_wrapper_void__lambda_eb02e0150b802de6d4f2f71d508d0a7a__-___ptr64_--Run_--.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall wil::details::runtime_init_wrapper::~runtime_init_wrapper(
        wil::details::runtime_init_wrapper *this,
        __int64 a2)
{
  RoUninitialize(this, a2);
}
