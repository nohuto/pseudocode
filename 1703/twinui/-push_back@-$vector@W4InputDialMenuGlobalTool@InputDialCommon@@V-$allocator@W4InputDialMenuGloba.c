/*
 * XREFs of ?push_back@?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@QEAAX$$QEAW4InputDialMenuGlobalTool@InputDialCommon@@@Z @ 0x1800129A4
 * Callers:
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x180019DB8 (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 *     ?_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x18001AB5C (-_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV-$vector@W4InputD.c)
 *     ?_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x18001B800 (-_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV-$vector@W4InputDialMenuGlobalTo.c)
 *     ?FindPerAppFromFallbackAppList@@YAJPEBGPEA_NPEAURadialControllerActions@Input@Data@Windows@@@Z @ 0x18001EDD4 (-FindPerAppFromFallbackAppList@@YAJPEBGPEA_NPEAURadialControllerActions@Input@Data@Windows@@@Z.c)
 * Callees:
 *     ?_Reserve@?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@IEAAX_K@Z @ 0x180012930 (-_Reserve@-$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V-$allocator@W4InputDialMenuGlobal.c)
 */

void __fastcall std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::push_back(
        std::vector<enum InputDialCommon::InputDialMenuGlobalTool> *this,
        InputDialCommon::InputDialMenuGlobalTool *_Val)
{
  InputDialCommon::InputDialMenuGlobalTool *Mylast; // rax
  InputDialCommon::InputDialMenuGlobalTool *v5; // rcx
  __int64 v6; // rdi
  InputDialCommon::InputDialMenuGlobalTool *v7; // rdx

  Mylast = this->_Mylast;
  if ( _Val >= Mylast || this->_Myfirst > _Val )
  {
    if ( Mylast == this->_Myend )
      std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::_Reserve(this, (unsigned __int64)_Val);
    v5 = this->_Mylast;
    if ( v5 )
      *v5 = *_Val;
  }
  else
  {
    v6 = _Val - this->_Myfirst;
    if ( Mylast == this->_Myend )
      std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::_Reserve(this, (unsigned __int64)_Val);
    v7 = this->_Mylast;
    if ( v7 )
      *v7 = this->_Myfirst[v6];
  }
  ++this->_Mylast;
}
