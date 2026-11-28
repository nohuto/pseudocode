/*
 * XREFs of ?_Buynode0@?$_Tree_buy@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PEAX@2@XZ @ 0x18001FCE8
 * Callers:
 *     ??$_Buynode@U?$pair@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@?$_Tree_buy@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PEAX@1@$$QEAU?$pair@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@1@@Z @ 0x18001FD44 (--$_Buynode@U-$pair@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@-$_Tree_buy@U-$pair@QEA.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800FF2D4 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800FF3E0 (-_Xbad_alloc@std@@YAXXZ.c)
 */

std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *__fastcall std::_Tree_buy<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>::_Buynode0(
        std::_Tree_buy<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>> *this)
{
  std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> **v2; // rdx

  v2 = (std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> **)operator new(0x58uLL);
  if ( !v2 )
    std::_Xbad_alloc();
  try
  {
    *v2 = this->_Myhead;
    if ( v2 != (std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> **)-8LL )
      v2[1] = this->_Myhead;
    if ( v2 != (std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> **)-16LL )
      v2[2] = this->_Myhead;
  }
  catch ( ... )
  {
    operator delete(v2);
    throw;
  }
  return (std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *)v2;
}
