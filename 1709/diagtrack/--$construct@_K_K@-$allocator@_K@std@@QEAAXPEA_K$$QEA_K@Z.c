/*
 * XREFs of ??$construct@_K_K@?$allocator@_K@std@@QEAAXPEA_K$$QEA_K@Z @ 0x18001FB1C
 * Callers:
 *     ??$construct@_K_K@?$allocator_traits@V?$allocator@_K@std@@@std@@SAXAEAV?$allocator@_K@1@PEA_K$$QEA_K@Z @ 0x18001FB80 (--$construct@_K_K@-$allocator_traits@V-$allocator@_K@std@@@std@@SAXAEAV-$allocator@_K@1@PEA_K$$Q.c)
 * Callees:
 *     ?address@?$_Wrap_alloc@V?$allocator@U_Container_proxy@std@@@std@@@std@@QEBAPEAU_Container_proxy@2@AEAU32@@Z @ 0x18006B1C0 (-address@-$_Wrap_alloc@V-$allocator@U_Container_proxy@std@@@std@@@std@@QEBAPEAU_Container_proxy@.c)
 */

_QWORD *__fastcall std::allocator<unsigned __int64>::construct<unsigned __int64,unsigned __int64>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  _QWORD *result; // rax

  result = (_QWORD *)std::_Wrap_alloc<std::allocator<std::_Container_proxy>>::address(8LL, a2);
  if ( result )
    *result = *a3;
  return result;
}
