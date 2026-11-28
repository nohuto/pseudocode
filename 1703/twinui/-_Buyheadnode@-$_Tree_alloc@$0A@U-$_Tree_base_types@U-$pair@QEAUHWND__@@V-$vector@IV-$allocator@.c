/*
 * XREFs of ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@V?$allocator@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@PEAX@2@XZ @ 0x180051790
 * Callers:
 *     ??0AppCustomizedMenuMap@@QEAA@XZ @ 0x1800511C8 (--0AppCustomizedMenuMap@@QEAA@XZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800FF2D4 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800FF3E0 (-_Xbad_alloc@std@@YAXXZ.c)
 */

std::_Tree_node<std::pair<HWND__ * const,std::vector<unsigned int> >,void *> *__fastcall std::_Tree_alloc<0,std::_Tree_base_types<std::pair<HWND__ * const,std::vector<unsigned int>>>>::_Buyheadnode(
        std::_Tree_alloc<0,std::_Tree_base_types<std::pair<HWND__ * const,std::vector<unsigned int> >> > *this)
{
  std::_Tree_node<std::pair<HWND__ * const,std::vector<unsigned int> >,void *> *result; // rax

  result = (std::_Tree_node<std::pair<HWND__ * const,std::vector<unsigned int> >,void *> *)operator new(0x40uLL);
  if ( !result )
    std::_Xbad_alloc();
  try
  {
    result->_Left = result;
    if ( result != (std::_Tree_node<std::pair<HWND__ * const,std::vector<unsigned int> >,void *> *)-8LL )
      result->_Parent = result;
    if ( result != (std::_Tree_node<std::pair<HWND__ * const,std::vector<unsigned int> >,void *> *)-16LL )
      result->_Right = result;
  }
  catch ( ... )
  {
    operator delete(result);
    throw;
  }
  *(_WORD *)&result->_Color = 257;
  return result;
}
