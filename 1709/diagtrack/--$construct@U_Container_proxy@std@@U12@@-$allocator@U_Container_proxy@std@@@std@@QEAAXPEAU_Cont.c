/*
 * XREFs of ??$construct@U_Container_proxy@std@@U12@@?$allocator@U_Container_proxy@std@@@std@@QEAAXPEAU_Container_proxy@1@$$QEAU21@@Z @ 0x18002005C
 * Callers:
 *     ??$construct@U_Container_proxy@std@@U12@@?$allocator_traits@V?$allocator@U_Container_proxy@std@@@std@@@std@@SAXAEAV?$allocator@U_Container_proxy@std@@@1@PEAU_Container_proxy@1@$$QEAU31@@Z @ 0x1800200C0 (--$construct@U_Container_proxy@std@@U12@@-$allocator_traits@V-$allocator@U_Container_proxy@std@@.c)
 * Callees:
 *     ?address@?$_Wrap_alloc@V?$allocator@U_Container_proxy@std@@@std@@@std@@QEBAPEAU_Container_proxy@2@AEAU32@@Z @ 0x18006B1C0 (-address@-$_Wrap_alloc@V-$allocator@U_Container_proxy@std@@@std@@@std@@QEBAPEAU_Container_proxy@.c)
 */

_OWORD *__fastcall std::allocator<std::_Container_proxy>::construct<std::_Container_proxy,std::_Container_proxy>(
        __int64 a1,
        __int64 a2,
        _OWORD *a3)
{
  _OWORD *result; // rax

  result = (_OWORD *)std::_Wrap_alloc<std::allocator<std::_Container_proxy>>::address(16LL, a2);
  if ( result )
    *result = *a3;
  return result;
}
