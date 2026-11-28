/*
 * XREFs of ??0RadialControllerSettings@Input@Data@Windows@@QEAA@$$QEAU0123@@Z @ 0x180299330
 * Callers:
 *     ?release_data_item@?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@2@XZ @ 0x1802A43D8 (-release_data_item@-$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil.c)
 * Callees:
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@2@XZ @ 0x180086028 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBV-$basic_string@GU-$char_traits@.c)
 *     ??0RadialControllerActionTriggers@Input@Data@Windows@@QEAA@$$QEAU0123@@Z @ 0x180299210 (--0RadialControllerActionTriggers@Input@Data@Windows@@QEAA@$$QEAU0123@@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Windows::Data::Input::RadialControllerSettings::RadialControllerSettings(
        Windows::Data::Input::RadialControllerSettings *this,
        Windows::Data::Input::RadialControllerSettings *rhs)
{
  std::_Tree_node<std::pair<std::wstring const ,std::vector<Windows::Data::Input::RadialControllerTool> >,void *> *v4; // r9
  std::_Tree_alloc<0,std::_Tree_base_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>> > *v5; // rcx
  std::_Tree_node<std::pair<std::wstring const ,std::vector<Windows::Data::Input::RadialControllerTool> >,void *> *v6; // rax
  unsigned __int64 Mysize; // rcx

  this->defaultActions.actions._Myfirst = 0LL;
  this->defaultActions.actions._Mylast = 0LL;
  this->defaultActions.actions._Myend = 0LL;
  this->defaultActions.actions._Myfirst = rhs->defaultActions.actions._Myfirst;
  this->defaultActions.actions._Mylast = rhs->defaultActions.actions._Mylast;
  this->defaultActions.actions._Myend = rhs->defaultActions.actions._Myend;
  rhs->defaultActions.actions._Myfirst = 0LL;
  rhs->defaultActions.actions._Mylast = 0LL;
  rhs->defaultActions.actions._Myend = 0LL;
  this->defaultActions.defaultActionIndex = rhs->defaultActions.defaultActionIndex;
  this->defaultActions.defaultActionId = rhs->defaultActions.defaultActionId;
  Windows::Data::Input::RadialControllerActionTriggers::RadialControllerActionTriggers(
    &this->defaultActions.triggers,
    &rhs->defaultActions.triggers);
  this->appTools._Myhead = v4;
  this->appTools._Mysize = (unsigned __int64)v4;
  v6 = (std::_Tree_node<std::pair<std::wstring const ,std::vector<Windows::Data::Input::RadialControllerTool> >,void *> *)std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>>::_Buyheadnode(v5);
  this->appTools._Myhead = v6;
  this->appTools._Myhead = rhs->appTools._Myhead;
  rhs->appTools._Myhead = v6;
  Mysize = this->appTools._Mysize;
  this->appTools._Mysize = rhs->appTools._Mysize;
  rhs->appTools._Mysize = Mysize;
}
