/*
 * XREFs of ??$construct@U_Container_proxy@std@@U12@@?$allocator_traits@V?$allocator@U_Container_proxy@std@@@std@@@std@@SAXAEAV?$allocator@U_Container_proxy@std@@@1@PEAU_Container_proxy@1@$$QEAU31@@Z @ 0x1800200C0
 * Callers:
 *     ??$construct@U_Container_proxy@std@@U12@@?$_Wrap_alloc@V?$allocator@U_Container_proxy@std@@@std@@@std@@QEAAXPEAU_Container_proxy@1@$$QEAU21@@Z @ 0x180020024 (--$construct@U_Container_proxy@std@@U12@@-$_Wrap_alloc@V-$allocator@U_Container_proxy@std@@@std@.c)
 * Callees:
 *     ??$construct@U_Container_proxy@std@@U12@@?$allocator@U_Container_proxy@std@@@std@@QEAAXPEAU_Container_proxy@1@$$QEAU21@@Z @ 0x18002005C (--$construct@U_Container_proxy@std@@U12@@-$allocator@U_Container_proxy@std@@@std@@QEAAXPEAU_Cont.c)
 */

_OWORD *__fastcall std::allocator_traits<std::allocator<std::_Container_proxy>>::construct<std::_Container_proxy,std::_Container_proxy>(
        __int64 a1,
        __int64 a2,
        _OWORD *a3)
{
  return std::allocator<std::_Container_proxy>::construct<std::_Container_proxy,std::_Container_proxy>(a1, a2, a3);
}
