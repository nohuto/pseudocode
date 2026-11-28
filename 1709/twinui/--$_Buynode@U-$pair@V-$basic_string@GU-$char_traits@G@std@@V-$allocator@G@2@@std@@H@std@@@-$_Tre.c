/*
 * XREFs of ??$_Buynode@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@?$_Tree_buy@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@PEAX@1@$$QEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@1@@Z @ 0x180295CF8
 * Callers:
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@@std@@QEAAAEAHAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x18029A8EC (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@HU-$less@V-$basic_string@.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180197DC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?_Buynode0@?$_Tree_buy@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@PEAX@2@XZ @ 0x18029FD04 (-_Buynode0@-$_Tree_buy@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@.c)
 */

std::_Tree_node<std::pair<std::wstring const ,int>,void *> *__fastcall std::_Tree_buy<std::pair<std::wstring const,int>>::_Buynode<std::pair<std::wstring,int>>(
        std::_Tree_buy<std::pair<std::wstring const ,int>> *this,
        std::pair<std::wstring,int> *_V0)
{
  std::_Tree_node<std::pair<std::wstring const ,int>,void *> *v3; // rax
  std::_Tree_node<std::pair<std::wstring const ,int>,void *> *v4; // rbx
  std::pair<std::wstring const ,int> *p_Myval; // rdi
  std::_Tree_node<std::pair<std::wstring const ,int>,void *> *_Pnode; // [rsp+50h] [rbp+18h]

  v3 = std::_Tree_buy<std::pair<std::wstring const,int>>::_Buynode0(this);
  v4 = v3;
  _Pnode = v3;
  *(_WORD *)&v3->_Color = 0;
  try
  {
    p_Myval = &v3->_Myval;
    if ( v3 != (std::_Tree_node<std::pair<std::wstring const ,int>,void *> *)-32LL )
    {
      std::wstring::wstring((std::wstring *)&v3->_Myval.first, &_V0->first);
      p_Myval->second = _V0->second;
    }
  }
  catch ( ... )
  {
    operator delete(_Pnode);
    throw;
  }
  return v4;
}
