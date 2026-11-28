/*
 * XREFs of ??0runtime_init_wrapper@details@wil@@QEAA@W4RO_INIT_TYPE@@@Z @ 0x1802660C0
 * Callers:
 *     _lambda_6443db940031a6dcd2367cfa638f1713_::operator() @ 0x180268FBC (_lambda_6443db940031a6dcd2367cfa638f1713_--operator().c)
 *     _lambda_a5444def3f71658a4479e82f298a149f_::operator() @ 0x18026906C (_lambda_a5444def3f71658a4479e82f298a149f_--operator().c)
 *     _lambda_bcfc7e966661cc53cba1c728cadb07fa_::operator() @ 0x180269118 (_lambda_bcfc7e966661cc53cba1c728cadb07fa_--operator().c)
 *     _lambda_edf0f563334cb2f96c743ded25f1f789_::operator() @ 0x1802691FC (_lambda_edf0f563334cb2f96c743ded25f1f789_--operator().c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F288 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall wil::details::runtime_init_wrapper::runtime_init_wrapper(__int64 a1)
{
  int v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = RoInitialize(1LL);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x78,
      (__int64)"internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v2);
    __debugbreak();
  }
  return a1;
}
