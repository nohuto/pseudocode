/*
 * XREFs of ??$_Buynode@U?$pair@PEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@?$_Tree_buy@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@V?$allocator@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@PEAX@1@$$QEAU?$pair@PEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@1@@Z @ 0x180295C68
 * Callers:
 *     ??A?$map@PEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@U?$less@PEAUHWND__@@@3@V?$allocator@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@3@@std@@QEAAAEAV?$vector@IV?$allocator@I@std@@@1@AEBQEAUHWND__@@@Z @ 0x18029A804 (--A-$map@PEAUHWND__@@V-$vector@IV-$allocator@I@std@@@std@@U-$less@PEAUHWND__@@@3@V-$allocator@U-.c)
 * Callees:
 *     ?_Buynode0@?$_Tree_buy@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@V?$allocator@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@PEAX@2@XZ @ 0x18029FE84 (-_Buynode0@-$_Tree_buy@U-$pair@QEAUHWND__@@V-$vector@IV-$allocator@I@std@@@std@@@std@@V-$allocat.c)
 */

std::_Tree_node<std::pair<HWND__ * const,std::vector<unsigned int> >,void *> *__fastcall std::_Tree_buy<std::pair<HWND__ * const,std::vector<unsigned int>>>::_Buynode<std::pair<HWND__ *,std::vector<unsigned int>>>(
        std::_Tree_buy<std::pair<HWND__ * const,std::vector<unsigned int> >> *this,
        std::pair<HWND__ *,std::vector<unsigned int> > *_V0)
{
  std::_Tree_node<std::pair<HWND__ * const,std::vector<unsigned int> >,void *> *result; // rax

  result = std::_Tree_buy<std::pair<HWND__ * const,std::vector<unsigned int>>>::_Buynode0(this);
  *(_WORD *)&result->_Color = 0;
  try
  {
    if ( result != (std::_Tree_node<std::pair<HWND__ * const,std::vector<unsigned int> >,void *> *)-32LL )
    {
      result->_Myval.first = _V0->first;
      result->_Myval.second._Myfirst = 0LL;
      result->_Myval.second._Mylast = 0LL;
      result->_Myval.second._Myend = 0LL;
      result->_Myval.second._Myfirst = _V0->second._Myfirst;
      result->_Myval.second._Mylast = _V0->second._Mylast;
      result->_Myval.second._Myend = _V0->second._Myend;
      _V0->second._Myfirst = 0LL;
      _V0->second._Mylast = 0LL;
      _V0->second._Myend = 0LL;
    }
  }
  catch ( ... )
  {
    operator delete(result);
    throw;
  }
  return result;
}
