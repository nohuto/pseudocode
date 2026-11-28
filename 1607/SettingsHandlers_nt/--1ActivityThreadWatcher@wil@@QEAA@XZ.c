/*
 * XREFs of ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x1800BA854
 * Callers:
 *     _lambda_a76be1373b5434d469efa9002b83f969_::operator() @ 0x1800BB2B0 (_lambda_a76be1373b5434d469efa9002b83f969_--operator().c)
 *     _lambda_49e2a482308501440ef3a1c22ba39cb5_::operator() @ 0x180201554 (_lambda_49e2a482308501440ef3a1c22ba39cb5_--operator().c)
 *     _lambda_cbdaf0f54ede3fa09b60365c797ffb29_::operator() @ 0x1802018E4 (_lambda_cbdaf0f54ede3fa09b60365c797ffb29_--operator().c)
 *     _lambda_6443db940031a6dcd2367cfa638f1713_::operator() @ 0x180268FBC (_lambda_6443db940031a6dcd2367cfa638f1713_--operator().c)
 *     __lambda_6443db940031a6dcd2367cfa638f1713_::operator()_::_1_::dtor$0 @ 0x18026904C (__lambda_6443db940031a6dcd2367cfa638f1713_--operator()_--_1_--dtor$0.c)
 *     _lambda_a5444def3f71658a4479e82f298a149f_::operator() @ 0x18026906C (_lambda_a5444def3f71658a4479e82f298a149f_--operator().c)
 *     __lambda_a5444def3f71658a4479e82f298a149f_::operator()_::_1_::dtor$0 @ 0x1802690F9 (__lambda_a5444def3f71658a4479e82f298a149f_--operator()_--_1_--dtor$0.c)
 *     _lambda_bcfc7e966661cc53cba1c728cadb07fa_::operator() @ 0x180269118 (_lambda_bcfc7e966661cc53cba1c728cadb07fa_--operator().c)
 *     __lambda_bcfc7e966661cc53cba1c728cadb07fa_::operator()_::_1_::dtor$0 @ 0x1802691B2 (__lambda_bcfc7e966661cc53cba1c728cadb07fa_--operator()_--_1_--dtor$0.c)
 *     _lambda_edf0f563334cb2f96c743ded25f1f789_::operator() @ 0x1802691FC (_lambda_edf0f563334cb2f96c743ded25f1f789_--operator().c)
 *     __lambda_edf0f563334cb2f96c743ded25f1f789_::operator()_::_1_::dtor$0 @ 0x180269296 (__lambda_edf0f563334cb2f96c743ded25f1f789_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800C4D64 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 */

void __fastcall wil::ActivityThreadWatcher::~ActivityThreadWatcher(void **this)
{
  wil::details::ThreadFailureCallbackHolder *v2; // rcx

  v2 = (wil::details::ThreadFailureCallbackHolder *)(this + 4);
  if ( *((_DWORD *)v2 + 6) )
    wil::details::ThreadFailureCallbackHolder::StopWatching(v2);
  if ( *((_BYTE *)this + 24) )
  {
    free(this[2]);
    *((_BYTE *)this + 24) = 0;
  }
  this[2] = 0LL;
}
