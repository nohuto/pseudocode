/*
 * XREFs of ?_Buynode0@?$_Tree_buy@HV?$allocator@H@std@@@std@@QEAAPEAU?$_Tree_node@HPEAX@2@XZ @ 0x180035FC8
 * Callers:
 *     ??$_Buynode@AEBH@?$_Tree_buy@HV?$allocator@H@std@@@std@@QEAAPEAU?$_Tree_node@HPEAX@1@AEBH@Z @ 0x18002F56C (--$_Buynode@AEBH@-$_Tree_buy@HV-$allocator@H@std@@@std@@QEAAPEAU-$_Tree_node@HPEAX@1@AEBH@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180015100 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18001535C (-_Xbad_alloc@std@@YAXXZ.c)
 */

_QWORD *__fastcall std::_Tree_buy<int>::_Buynode0(_QWORD *a1)
{
  _QWORD *v2; // rdx
  _QWORD *v3; // rcx

  v2 = operator new(0x20uLL);
  if ( !v2 )
    std::_Xbad_alloc();
  try
  {
    *v2 = *a1;
    if ( v2 != (_QWORD *)-8LL )
      v2[1] = *a1;
    v3 = v2 + 2;
    if ( v2 != (_QWORD *)-16LL )
      *v3 = *a1;
  }
  catch ( ... )
  {
    std::_Wrap_alloc<std::allocator<std::_Tree_node<int,void *>>>::deallocate((__int64)v3, v2);
    throw;
  }
  return v2;
}
