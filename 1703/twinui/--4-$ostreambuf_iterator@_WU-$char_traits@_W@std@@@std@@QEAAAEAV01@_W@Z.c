/*
 * XREFs of ??4?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@QEAAAEAV01@_W@Z @ 0x180107E14
 * Callers:
 *     ??$_Copy_impl@PEA_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@YA?AV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@0@PEA_W0V10@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1801053D4 (--$_Copy_impl@PEA_WV-$ostreambuf_iterator@_WU-$char_traits@_W@std@@@std@@@std@@YA-AV-$ostreambuf.c)
 *     ?_Fput@?$num_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@AEAVios_base@2@_WPEBD_K444@Z @ 0x180108410 (-_Fput@-$num_put@_WV-$ostreambuf_iterator@_WU-$char_traits@_W@std@@@std@@@std@@AEBA-AV-$ostreamb.c)
 *     ?_Iput@?$num_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@AEAVios_base@2@_WPEAD_K@Z @ 0x18010E3F0 (-_Iput@-$num_put@_WV-$ostreambuf_iterator@_WU-$char_traits@_W@std@@@std@@@std@@AEBA-AV-$ostreamb.c)
 *     ?_Putmfld@?$money_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@_NAEAVios_base@2@_W1V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@3@Z @ 0x180110984 (-_Putmfld@-$money_put@_WV-$ostreambuf_iterator@_WU-$char_traits@_W@std@@@std@@@std@@AEBA-AV-$ost.c)
 *     ?do_put@?$num_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@AEAVios_base@2@_W_N@Z @ 0x180116AE0 (-do_put@-$num_put@_WV-$ostreambuf_iterator@_WU-$char_traits@_W@std@@@std@@@std@@MEB_ea_180116AE0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

std::ostreambuf_iterator<wchar_t> *__fastcall std::ostreambuf_iterator<wchar_t>::operator=(
        std::ostreambuf_iterator<wchar_t> *this,
        wchar_t _Right)
{
  std::wstreambuf *Strbuf; // rcx
  int v5; // edx
  wchar_t **IPnext; // rcx
  wchar_t *v7; // rdx

  Strbuf = this->_Strbuf;
  if ( !Strbuf
    || (!*Strbuf->_IPnext ? (v5 = 0) : (v5 = *Strbuf->_IPcount),
        v5 <= 0
      ? (_Right = Strbuf->overflow(Strbuf, _Right))
      : (--*Strbuf->_IPcount, IPnext = Strbuf->_IPnext, v7 = *IPnext, ++*IPnext, *v7 = _Right),
        _Right == 0xFFFF) )
  {
    this->_Failed = 1;
  }
  return this;
}
