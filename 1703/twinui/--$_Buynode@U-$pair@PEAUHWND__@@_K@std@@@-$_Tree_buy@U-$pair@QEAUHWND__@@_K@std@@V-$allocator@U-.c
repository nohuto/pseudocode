/*
 * XREFs of ??$_Buynode@U?$pair@PEAUHWND__@@_K@std@@@?$_Tree_buy@U?$pair@QEAUHWND__@@_K@std@@V?$allocator@U?$pair@QEAUHWND__@@_K@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAUHWND__@@_K@std@@PEAX@1@$$QEAU?$pair@PEAUHWND__@@_K@1@@Z @ 0x18029CADC
 * Callers:
 *     ??A?$map@PEAUHWND__@@_KU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@_K@std@@@3@@std@@QEAAAEA_KAEBQEAUHWND__@@@Z @ 0x18029D8E0 (--A-$map@PEAUHWND__@@_KU-$less@PEAUHWND__@@@std@@V-$allocator@U-$pair@QEAUHWND__@@_K@std@@@3@@st.c)
 * Callees:
 *     ?_Buynode0@?$_Tree_buy@U?$pair@$$CBKV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@@std@@PEAX@2@XZ @ 0x18035D0D4 (-_Buynode0@-$_Tree_buy@U-$pair@$$CBKV-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@@std@@V-$alloc.c)
 */

std::_Tree_node<std::pair<HWND__ * const,unsigned __int64>,void *> *__fastcall std::_Tree_buy<std::pair<HWND__ * const,unsigned __int64>>::_Buynode<std::pair<HWND__ *,unsigned __int64>>(
        std::_Tree_buy<std::pair<HWND__ * const,unsigned __int64>> *this,
        std::pair<HWND__ *,unsigned __int64> *_V0)
{
  std::_Tree_node<std::pair<HWND__ * const,unsigned __int64>,void *> *result; // rax

  result = (std::_Tree_node<std::pair<HWND__ * const,unsigned __int64>,void *> *)std::_Tree_buy<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IObjectCollection>>>::_Buynode0((std::_Tree_buy<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IObjectCollection> >> *)this);
  *(_WORD *)&result->_Color = 0;
  try
  {
    if ( result != (std::_Tree_node<std::pair<HWND__ * const,unsigned __int64>,void *> *)-32LL )
    {
      result->_Myval.first = _V0->first;
      result->_Myval.second = _V0->second;
    }
  }
  catch ( ... )
  {
    operator delete(result);
    throw;
  }
  return result;
}
