/*
 * XREFs of ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@HV?$allocator@H@std@@@std@@@std@@QEAAPEAU?$_Tree_node@HPEAX@2@XZ @ 0x180035F54
 * Callers:
 *     ?GetValueString@RemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1800322F0 (-GetValueString@RemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@MEAAJPEAPEAUHSTRI.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180015100 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18001535C (-_Xbad_alloc@std@@YAXXZ.c)
 */

_WORD *std::_Tree_alloc<0,std::_Tree_base_types<int>>::_Buyheadnode()
{
  _WORD *result; // rax
  _QWORD *v1; // rcx

  result = operator new(0x20uLL);
  if ( !result )
    std::_Xbad_alloc();
  try
  {
    *(_QWORD *)result = result;
    if ( result != (_WORD *)-8LL )
      *((_QWORD *)result + 1) = result;
    v1 = result + 8;
    if ( result != (_WORD *)-16LL )
      *v1 = result;
  }
  catch ( ... )
  {
    std::_Wrap_alloc<std::allocator<std::_Tree_node<int,void *>>>::deallocate((__int64)v1, result);
    throw;
  }
  result[12] = 257;
  return result;
}
