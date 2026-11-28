/*
 * XREFs of ??$_Buynode@U?$pair@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@?$_Tree_buy@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PEAX@1@$$QEAU?$pair@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@1@@Z @ 0x180295BB4
 * Callers:
 *     ??A?$map@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@@std@@QEAAAEAUInputDialCustomizedAppToolsInfo@@AEBQEAUHWND__@@@Z @ 0x18029A6CC (--A-$map@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PEAUHWND__@@@std@@V-$allocator@U-.c)
 * Callees:
 *     ?_Buynode0@?$_Tree_buy@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@2@XZ @ 0x18029FD84 (-_Buynode0@-$_Tree_buy@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$alloca_ea_18029FD84.c)
 */

std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *__fastcall std::_Tree_buy<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>::_Buynode<std::pair<HWND__ *,InputDialCustomizedAppToolsInfo>>(
        std::_Tree_buy<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>> *this,
        std::pair<HWND__ *,InputDialCustomizedAppToolsInfo> *_V0)
{
  std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *result; // rax

  result = std::_Tree_buy<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>::_Buynode0(this);
  *(_WORD *)&result->_Color = 0;
  try
  {
    if ( result != (std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *)-32LL )
    {
      result->_Myval.first = _V0->first;
      result->_Myval.second.menuSections._Myfirst = 0LL;
      result->_Myval.second.menuSections._Mylast = 0LL;
      result->_Myval.second.menuSections._Myend = 0LL;
      result->_Myval.second.menuSections._Myfirst = _V0->second.menuSections._Myfirst;
      result->_Myval.second.menuSections._Mylast = _V0->second.menuSections._Mylast;
      result->_Myval.second.menuSections._Myend = _V0->second.menuSections._Myend;
      _V0->second.menuSections._Myfirst = 0LL;
      _V0->second.menuSections._Mylast = 0LL;
      _V0->second.menuSections._Myend = 0LL;
      *(_QWORD *)&result->_Myval.second.currentlyActiveTool.viewIndex = *(_QWORD *)&_V0->second.currentlyActiveTool.viewIndex;
      result->_Myval.second.currentlyActiveTool.itemId = _V0->second.currentlyActiveTool.itemId;
      *(_QWORD *)&result->_Myval.second.previouslyActiveTool.viewIndex = *(_QWORD *)&_V0->second.previouslyActiveTool.viewIndex;
      result->_Myval.second.previouslyActiveTool.itemId = _V0->second.previouslyActiveTool.itemId;
    }
  }
  catch ( ... )
  {
    operator delete(result);
    throw;
  }
  return result;
}
