/*
 * XREFs of ??0runtime_init_wrapper@details@wil@@QEAA@W4RO_INIT_TYPE@@@Z @ 0x1800E3114
 * Callers:
 *     _lambda_19f67257f2da6a5eff6c3528e1a2b1d7_::operator() @ 0x1800E51DC (_lambda_19f67257f2da6a5eff6c3528e1a2b1d7_--operator().c)
 *     _lambda_77c3dcf0214c5ddefe9136b49f973631_::operator() @ 0x18021589C (_lambda_77c3dcf0214c5ddefe9136b49f973631_--operator().c)
 *     _lambda_b35561802bc2236a7bac32327c242e22_::operator() @ 0x180215CD0 (_lambda_b35561802bc2236a7bac32327c242e22_--operator().c)
 *     _lambda_c30d14f39c21b1a51818b24fa32dbde8_::operator() @ 0x180215D48 (_lambda_c30d14f39c21b1a51818b24fa32dbde8_--operator().c)
 *     _lambda_d326535aef8468f9630375a8d225ac0b_::operator() @ 0x180215DBC (_lambda_d326535aef8468f9630375a8d225ac0b_--operator().c)
 * Callees:
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E600 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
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
      128LL,
      (__int64)"internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v2);
    __debugbreak();
  }
  return a1;
}
