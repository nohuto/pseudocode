/*
 * XREFs of ??0runtime_init_wrapper@details@wil@@QEAA@W4RO_INIT_TYPE@@@Z @ 0x1800C95A4
 * Callers:
 *     wil::details::functor_wrapper_void__lambda_a39b3ec0e7e4303e3de88050cca6f2e1__&___ptr64_::Run @ 0x1800CC660 (wil--details--functor_wrapper_void__lambda_a39b3ec0e7e4303e3de88050cca6f2e1__-___ptr64_--Run.c)
 *     _lambda_13595b5386a0817b338783ee8ec5236d_::operator() @ 0x1801D3460 (_lambda_13595b5386a0817b338783ee8ec5236d_--operator().c)
 *     _lambda_13f9233be50bdc365dbf3b8d0bdcbeb1_::operator() @ 0x1801D3548 (_lambda_13f9233be50bdc365dbf3b8d0bdcbeb1_--operator().c)
 *     wil::details::functor_wrapper_void__lambda_b3a45da064e3f0bca84daf9b9a0b9656__&___ptr64_::Run @ 0x1801D69D0 (wil--details--functor_wrapper_void__lambda_b3a45da064e3f0bca84daf9b9a0b9656__-___ptr64_--Run.c)
 *     wil::details::functor_wrapper_void__lambda_eb02e0150b802de6d4f2f71d508d0a7a__&___ptr64_::Run @ 0x1801D6A50 (wil--details--functor_wrapper_void__lambda_eb02e0150b802de6d4f2f71d508d0a7a__-___ptr64_--Run.c)
 * Callees:
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001CEE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall wil::details::runtime_init_wrapper::runtime_init_wrapper(__int64 a1)
{
  int v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = RoInitialize(1LL);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      132LL,
      (__int64)"internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v2);
    __debugbreak();
  }
  return a1;
}
