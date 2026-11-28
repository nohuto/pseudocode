/*
 * XREFs of ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@PEAX@2@XZ @ 0x18001CBA0
 * Callers:
 *     ??0BrailleNotificationTimeoutSettings@Accessibility@SystemSettings@@QEAA@XZ @ 0x18001B284 (--0BrailleNotificationTimeoutSettings@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ??0CursorRepresentationSettings@Accessibility@SystemSettings@@QEAA@XZ @ 0x18001B6E8 (--0CursorRepresentationSettings@Accessibility@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180015100 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18001535C (-_Xbad_alloc@std@@YAXXZ.c)
 */

_QWORD *std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::wstring const,unsigned long>>>::_Buyheadnode()
{
  _QWORD *result; // rax
  _QWORD *v1; // rcx

  result = operator new(0x48uLL);
  if ( !result )
    std::_Xbad_alloc();
  try
  {
    *result = result;
    if ( result != (_QWORD *)-8LL )
      result[1] = result;
    v1 = result + 2;
    if ( result != (_QWORD *)-16LL )
      *v1 = result;
  }
  catch ( ... )
  {
    std::_Wrap_alloc<std::allocator<std::_Tree_node<int,void *>>>::deallocate(v1, result);
    throw;
  }
  *((_WORD *)result + 12) = 257;
  return result;
}
