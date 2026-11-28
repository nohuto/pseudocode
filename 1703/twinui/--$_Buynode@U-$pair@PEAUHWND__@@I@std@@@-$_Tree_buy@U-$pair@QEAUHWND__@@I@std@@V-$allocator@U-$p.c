/*
 * XREFs of ??$_Buynode@U?$pair@PEAUHWND__@@I@std@@@?$_Tree_buy@U?$pair@QEAUHWND__@@I@std@@V?$allocator@U?$pair@QEAUHWND__@@I@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAUHWND__@@I@std@@PEAX@1@$$QEAU?$pair@PEAUHWND__@@I@1@@Z @ 0x180014934
 * Callers:
 *     ??A?$map@PEAUHWND__@@IU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@I@std@@@3@@std@@QEAAAEAIAEBQEAUHWND__@@@Z @ 0x180014690 (--A-$map@PEAUHWND__@@IU-$less@PEAUHWND__@@@std@@V-$allocator@U-$pair@QEAUHWND__@@I@std@@@3@@std@.c)
 * Callees:
 *     ?_Buynode0@?$_Tree_buy@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@PEAX@2@XZ @ 0x1800148D8 (-_Buynode0@-$_Tree_buy@U-$pair@$$CBKV-$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@V-$alloc.c)
 */

std::_Tree_node<std::pair<HWND__ * const,unsigned int>,void *> *__fastcall std::_Tree_buy<std::pair<HWND__ * const,unsigned int>>::_Buynode<std::pair<HWND__ *,unsigned int>>(
        std::_Tree_buy<std::pair<HWND__ * const,unsigned int>> *this,
        std::pair<HWND__ *,unsigned int> *_V0)
{
  std::_Tree_node<std::pair<HWND__ * const,unsigned int>,void *> *result; // rax

  result = (std::_Tree_node<std::pair<HWND__ * const,unsigned int>,void *> *)std::_Tree_buy<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IApplicationFrame>>>::_Buynode0((std::_Tree_buy<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition> >> *)this);
  *(_WORD *)&result->_Color = 0;
  try
  {
    if ( result != (std::_Tree_node<std::pair<HWND__ * const,unsigned int>,void *> *)-32LL )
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
