/*
 * XREFs of ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x180019DB8
 * Callers:
 *     ?GetActiveToolInfo@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAIPEAUInputDialToolInfo@@PEA_N@Z @ 0x18001AA10 (-GetActiveToolInfo@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAIPEAUInputDialToolInfo@@PEA_N@Z.c)
 *     ?_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z @ 0x18001D1E0 (-_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z.c)
 *     ?GetCurrentMenuItems@InputDialMenuStateModel@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1802A3EB4 (-GetCurrentMenuItems@InputDialMenuStateModel@@QEAAJPEAV-$vector@UInputDialMenuItem@@V-$allocator.c)
 *     ?UpdateToolIndexOnClick@InputDialMenuStateModel@@QEAAJH@Z @ 0x1802A5D78 (-UpdateToolIndexOnClick@InputDialMenuStateModel@@QEAAJH@Z.c)
 *     ?UpdateToolIndexOnRotation@InputDialMenuStateModel@@QEAAXH@Z @ 0x1802A5E94 (-UpdateToolIndexOnRotation@InputDialMenuStateModel@@QEAAXH@Z.c)
 *     ?_ProcessFocusChangedEvent@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z @ 0x1802A657C (-_ProcessFocusChangedEvent@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z.c)
 *     ?SetActiveToolIndex@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z @ 0x1802C8FBC (-SetActiveToolIndex@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z.c)
 * Callees:
 *     ??0?$shared_ptr@VMenuSection@@@std@@QEAA@AEBV01@@Z @ 0x18000F410 (--0-$shared_ptr@VMenuSection@@@std@@QEAA@AEBV01@@Z.c)
 *     ?push_back@?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@QEAAX$$QEAW4InputDialMenuGlobalTool@InputDialCommon@@@Z @ 0x1800129A4 (-push_back@-$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V-$allocator@W4InputDialMenuGloba.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_RadialControllerPerApplicationCustomTools@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800159D0 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_RadialControllerPerApplicationCustom.c)
 *     ?_CreateGlobalInputDialMenuItemListFromToolIdList@AppCustomizedMenuMap@@AEAAJAEBV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@PEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@3@@Z @ 0x18001AF84 (-_CreateGlobalInputDialMenuItemListFromToolIdList@AppCustomizedMenuMap@@AEAAJAEBV-$vector@W4Inpu.c)
 *     ?_AddPerAppCustomTools@AppCustomizedMenuMap@@AEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@PEAV23@@Z @ 0x18001B14C (-_AddPerAppCustomTools@AppCustomizedMenuMap@@AEAAJAEBV-$vector@UInputDialMenuItem@@V-$allocator@.c)
 *     ?_ResetActiveToolIndex@AppCustomizedMenuMap@@AEAAJAEAUInputDialCustomizedAppToolsInfo@@@Z @ 0x18001B1D8 (-_ResetActiveToolIndex@AppCustomizedMenuMap@@AEAAJAEAUInputDialCustomizedAppToolsInfo@@@Z.c)
 *     ?_GetAppInfoForForegroundApp@AppCustomizedMenuMap@@AEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@std@@PEAUHWND__@@@Z @ 0x18001B2C4 (-_GetAppInfoForForegroundApp@AppCustomizedMenuMap@@AEAA-AV-$_Tree_iterator@V-$_Tree_val@U-$_Tree.c)
 *     ?_GetSectionAndItemIndexFromViewIndex@AppCustomizedMenuMap@@AEAA_NAEBV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IPEAI1@Z @ 0x18001B514 (-_GetSectionAndItemIndexFromViewIndex@AppCustomizedMenuMap@@AEAA_NAEBV-$vector@V-$shared_ptr@VMe.c)
 *     ?_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18001B688 (-_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV-$vector@UInputDialMenuItem@@V-$al.c)
 *     ?_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x18001B800 (-_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV-$vector@W4InputDialMenuGlobalTo.c)
 *     ?clear@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXXZ @ 0x18001B9D8 (-clear@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXXZ.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ @ 0x18001BA20 (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ.c)
 *     ??$insert@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@std@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@V21@1@Z @ 0x18001BBB4 (--$insert@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UInputDialMenuItem@@@std@@@std@@@s.c)
 *     ??4?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18001BC24 (--4-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAAAEAV01@AEBV01@@.c)
 *     ?SetTools@MenuSection@@QEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18001E0F0 (-SetTools@MenuSection@@QEAAJAEBV-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@s.c)
 *     ?GetTools@MenuSection@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18001E2BC (-GetTools@MenuSection@@QEAAJPEAV-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@s.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IEAAXXZ @ 0x18001F870 (-_Tidy@-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@@@std@.c)
 *     ??0?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x18001F958 (--0-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@@@std@@@2@.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004E250 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800BCF2C (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180127670 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@std@@@std@@@2@@Z @ 0x1802CD6FC (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_1802CD6FC.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1802CE1C8 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@HU-$.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall AppCustomizedMenuMap::GetAggregateMenuItemsForView(
        AppCustomizedMenuMap *this,
        HWND__ *foregroundWindow,
        InputDialAppToolsInfo *customizedAppInfo)
{
  std::wstring *Ptr; // rdx
  HRESULT GlobalToolsForApp; // eax
  HRESULT v8; // ebx
  std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *v9; // rdi
  std::shared_ptr<MenuSection> *v10; // r12
  HRESULT Tools; // eax
  InputDialCommon::InputDialMenuGlobalTool *v12; // rbx
  InputDialMenuItem *v13; // rsi
  AppCustomizedMenuMap *v14; // rcx
  int v15; // eax
  AppCustomizedMenuMap *v16; // rcx
  wil::ReportingKind v17; // edx
  bool v18; // cl
  unsigned __int64 v19; // r8
  AppCustomizedMenuMap *v20; // rcx
  HRESULT active; // eax
  std::shared_ptr<MenuSection> *j; // rbx
  MenuSection *v23; // rsi
  signed __int64 v24; // rcx
  unsigned int viewIndex; // r8d
  __int64 v26; // rax
  unsigned int v27; // edx
  HRESULT v28; // r9d
  InputDialMenuItem *Myfirst; // r10
  InputDialMenuItem *Mylast; // rcx
  int second; // r9d
  InputDialMenuItem *v32; // rax
  unsigned int i; // r8d
  std::vector<enum InputDialCommon::InputDialMenuGlobalTool> actions; // [rsp+30h] [rbp-178h] BYREF
  std::vector<InputDialMenuItem> globalItemsWithAppCustomization; // [rsp+48h] [rbp-160h] BYREF
  std::vector<InputDialMenuItem> globalItems; // [rsp+60h] [rbp-148h] BYREF
  InputDialCommon::InputDialMenuGlobalTool _Val; // [rsp+78h] [rbp-130h] BYREF
  std::vector<std::shared_ptr<MenuSection>> menuSectionsForView; // [rsp+80h] [rbp-128h] BYREF
  std::vector<InputDialMenuItem> sectionTools; // [rsp+98h] [rbp-110h] BYREF
  unsigned int itemIndex; // [rsp+B0h] [rbp-F8h] BYREF
  std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> > > > menuEntryForView; // [rsp+B8h] [rbp-F0h] BYREF
  std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const ,int> > > > iter; // [rsp+C0h] [rbp-E8h] BYREF
  wil::ThreadErrorContext context; // [rsp+C8h] [rbp-E0h] BYREF
  std::vector<InputDialMenuItem> v44; // [rsp+D8h] [rbp-D0h] BYREF
  __int64 v45; // [rsp+F0h] [rbp-B8h]
  __int64 v46; // [rsp+F8h] [rbp-B0h]
  std::shared_ptr<MenuSection> activeSection; // [rsp+100h] [rbp-A8h] BYREF
  __int64 v48; // [rsp+110h] [rbp-98h]
  __int64 v49; // [rsp+120h] [rbp-88h]
  wil::DiagnosticsInfo diagnostics; // [rsp+130h] [rbp-78h] BYREF
  __int64 v51; // [rsp+150h] [rbp-58h]
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem> > > result; // [rsp+158h] [rbp-50h] BYREF
  std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const ,int> > > > v53; // [rsp+160h] [rbp-48h] BYREF
  void *retaddr; // [rsp+1A8h] [rbp+0h]
  int toolId; // [rsp+1B0h] [rbp+8h]
  int toolIda; // [rsp+1B0h] [rbp+8h]
  int defaultActionId; // [rsp+1C0h] [rbp+18h] BYREF
  unsigned int sectionIndex; // [rsp+1C8h] [rbp+20h] BYREF

  v51 = -2LL;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0x2B8u,
    "GetAggregateMenuItemsForView: for 0x%08x",
    (_DWORD)foregroundWindow);
  v45 = 0LL;
  v46 = 0LL;
  memset(&v44, 0, sizeof(v44));
  if ( customizedAppInfo != (InputDialAppToolsInfo *)&v44 )
  {
    std::vector<InputDialMenuItem>::_Tidy(&customizedAppInfo->ToolList);
    customizedAppInfo->ToolList._Myfirst = 0LL;
    customizedAppInfo->ToolList._Mylast = 0LL;
    customizedAppInfo->ToolList._Myend = 0LL;
    memset(&v44, 0, sizeof(v44));
  }
  customizedAppInfo->ActiveToolIndex = 0;
  customizedAppInfo->isGlobal = BYTE4(v45);
  customizedAppInfo->inputSink = 0LL;
  std::vector<InputDialMenuItem>::_Tidy(&v44);
  customizedAppInfo->isGlobal = 1;
  defaultActionId = -1;
  memset(&globalItems, 0, sizeof(globalItems));
  if ( this->_appId._Myres >= 8 )
    Ptr = (std::wstring *)this->_appId._Bx._Ptr;
  else
    Ptr = &this->_appId;
  GlobalToolsForApp = AppCustomizedMenuMap::_GetGlobalToolsForApp(this, Ptr->_Bx._Buf, &defaultActionId, &globalItems);
  v8 = GlobalToolsForApp;
  if ( GlobalToolsForApp < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x2C0u,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      GlobalToolsForApp);
    goto LABEL_35;
  }
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0x2C2u,
    "GetAggregateMenuItemsForView: globalItems.size()=%d",
    globalItems._Mylast - globalItems._Myfirst);
  AppCustomizedMenuMap::_GetAppInfoForForegroundApp(this, &menuEntryForView, foregroundWindow);
  v9 = menuEntryForView._Ptr;
  if ( menuEntryForView._Ptr == this->_menuPerWindowMap._Myhead )
  {
    std::vector<InputDialMenuItem>::operator=(&customizedAppInfo->ToolList, &globalItems);
    customizedAppInfo->ActiveToolIndex = 0;
    std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,int>>,0>>::find(
      &this->_activeToolIdForApp,
      &iter,
      &this->_appId);
    Myfirst = globalItems._Myfirst;
    Mylast = globalItems._Mylast;
    if ( iter._Ptr == this->_activeToolIdForApp._Myhead )
    {
      second = defaultActionId;
    }
    else
    {
      second = iter._Ptr->_Myval.second;
      v32 = globalItems._Myfirst;
      if ( globalItems._Myfirst == globalItems._Mylast )
        goto LABEL_60;
      while ( second != v32->Id )
      {
        if ( ++v32 == globalItems._Mylast )
          goto LABEL_60;
      }
      if ( v32 == globalItems._Mylast )
      {
LABEL_60:
        toolIda = defaultActionId;
        std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,int>>,0>>::erase(
          &this->_activeToolIdForApp,
          &v53,
          iter.std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const ,int> > > >);
        Mylast = globalItems._Mylast;
        Myfirst = globalItems._Myfirst;
        second = toolIda;
      }
    }
    for ( i = 0; ; ++i )
    {
      if ( i >= (unsigned __int64)(Mylast - Myfirst) )
        goto LABEL_32;
      if ( second == Myfirst[i].Id )
        break;
    }
    customizedAppInfo->ActiveToolIndex = i;
LABEL_32:
    if ( customizedAppInfo->ActiveToolIndex >= (unsigned __int64)(customizedAppInfo->ToolList._Mylast
                                                                - customizedAppInfo->ToolList._Myfirst) )
      customizedAppInfo->ActiveToolIndex = 0;
    v8 = 0;
    goto LABEL_35;
  }
  std::vector<std::shared_ptr<MenuSection>>::vector<std::shared_ptr<MenuSection>>(
    &menuSectionsForView,
    &menuEntryForView._Ptr->_Myval.second.menuSections);
  memset(&actions, 0, sizeof(actions));
  memset(&globalItemsWithAppCustomization, 0, sizeof(globalItemsWithAppCustomization));
  v10 = menuSectionsForView._Myfirst;
  Tools = MenuSection::GetTools(menuSectionsForView._Myfirst->_Ptr, &globalItemsWithAppCustomization);
  v8 = Tools;
  if ( Tools < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x2D8u,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      Tools);
    std::vector<InputDialMenuItem>::_Tidy(&globalItemsWithAppCustomization);
    goto LABEL_41;
  }
  v12 = (InputDialCommon::InputDialMenuGlobalTool *)globalItemsWithAppCustomization._Myfirst;
  v13 = globalItemsWithAppCustomization._Mylast;
  while ( v12 != (InputDialCommon::InputDialMenuGlobalTool *)v13 )
  {
    try
    {
      _Val = *v12;
      std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::push_back(&actions, &_Val);
    }
    catch ( ... )
    {
      toolId = wil::details::in1diag3::Return_CaughtException(
                 retaddr,
                 0x2E0u,
                 "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp");
      goto LABEL_42;
    }
    v12 += 42;
  }
  std::vector<InputDialMenuItem>::clear(&globalItemsWithAppCustomization);
  v15 = AppCustomizedMenuMap::_AddPerAppCustomTools(v14, &globalItems, &globalItemsWithAppCustomization);
  v8 = v15;
  if ( v15 < 0 )
  {
    v27 = 741;
LABEL_47:
    v28 = v15;
    goto LABEL_49;
  }
  v15 = AppCustomizedMenuMap::_AddAndRemoveDynamicGlobalTools(this, &actions);
  v8 = v15;
  if ( v15 < 0 )
  {
    v27 = 742;
    goto LABEL_47;
  }
  v15 = AppCustomizedMenuMap::_CreateGlobalInputDialMenuItemListFromToolIdList(
          v16,
          &actions,
          &globalItemsWithAppCustomization);
  v8 = v15;
  if ( v15 < 0 )
  {
    v27 = 744;
    goto LABEL_47;
  }
  MenuSection::SetTools(v10->_Ptr, &globalItemsWithAppCustomization);
  diagnostics.returnAddress = retaddr;
  diagnostics.file = "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp";
  diagnostics.name = 0LL;
  diagnostics.line = 756;
  wil::Feature<__WilFeatureTraits_Feature_RadialControllerPerApplicationCustomTools>::ReportUsageToService(
    v18,
    v17,
    v19);
  wil::ThreadErrorContext::ThreadErrorContext(&context);
  active = AppCustomizedMenuMap::_ResetActiveToolIndex(v20, &v9->_Myval.second);
  v8 = active;
  if ( active < 0 )
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x2F4u,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      active);
  else
    v8 = 0;
  if ( v8 < 0 )
    wil::details::ReportFeatureError(v8, &context, 0x7AD3AEu, &diagnostics);
  if ( context.m_data )
    context.m_data->latestSubscribedFailureSequenceId = context.m_sequenceIdLast;
  if ( v8 < 0 )
  {
    v28 = v8;
    v27 = 756;
LABEL_49:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v27,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      v28);
    std::vector<InputDialMenuItem>::_Tidy(&globalItemsWithAppCustomization);
    if ( actions._Myfirst )
    {
      operator delete(actions._Myfirst);
      memset(&actions, 0, sizeof(actions));
    }
LABEL_41:
    std::vector<std::shared_ptr<MenuSection>>::_Tidy(&menuSectionsForView);
    goto LABEL_35;
  }
  for ( j = v10; j != menuSectionsForView._Mylast; ++j )
  {
    memset(&sectionTools, 0, sizeof(sectionTools));
    v23 = j->_Ptr;
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      "na",
      0x86u,
      "Get Tools");
    std::vector<InputDialMenuItem>::operator=(&sectionTools, &v23->_sectionToolList);
    try
    {
      std::vector<InputDialMenuItem>::insert<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem>>>>(
        &customizedAppInfo->ToolList,
        &result,
        (std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem> > >)customizedAppInfo->ToolList._Mylast,
        (std::_Vector_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem> > >)sectionTools._Myfirst,
        (std::_Vector_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem> > >)sectionTools._Mylast);
    }
    catch ( ... )
    {
      toolId = wil::details::in1diag3::Return_CaughtException(
                 retaddr,
                 0x2FFu,
                 "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp");
      std::vector<InputDialMenuItem>::_Tidy(&sectionTools);
LABEL_42:
      std::vector<InputDialMenuItem>::_Tidy(&globalItemsWithAppCustomization);
      if ( actions._Myfirst )
      {
        operator delete(actions._Myfirst);
        memset(&actions, 0, sizeof(actions));
      }
      std::vector<std::shared_ptr<MenuSection>>::_Tidy(&menuSectionsForView);
      v8 = toolId;
LABEL_35:
      std::vector<InputDialMenuItem>::_Tidy(&globalItems);
      v26 = (unsigned int)v8;
    }
    std::vector<InputDialMenuItem>::_Tidy(&sectionTools);
  }
  v24 = (char *)customizedAppInfo->ToolList._Mylast - (char *)customizedAppInfo->ToolList._Myfirst;
  if ( v24 / 168 )
  {
    if ( AppCustomizedMenuMap::_GetSectionAndItemIndexFromViewIndex(
           (AppCustomizedMenuMap *)v24,
           &menuSectionsForView,
           v9->_Myval.second.currentlyActiveTool.viewIndex,
           &sectionIndex,
           &itemIndex) )
    {
      if ( sectionIndex )
      {
        std::shared_ptr<MenuSection>::shared_ptr<MenuSection>(
          &activeSection,
          &v9->_Myval.second.menuSections._Myfirst[sectionIndex]);
        customizedAppInfo->inputSink = activeSection._Ptr->_inputSink;
        customizedAppInfo->isGlobal = 0;
        if ( activeSection._Rep )
          std::_Ref_count_base::_Decref(activeSection._Rep);
      }
    }
  }
  else
  {
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      "na",
      0x304u,
      "GetAggregateMenuItemsForView: All Tools have been removed, reset to global defaults");
    std::vector<InputDialMenuItem>::operator=(&customizedAppInfo->ToolList, &globalItems);
    MenuSection::SetTools(v10->_Ptr, &globalItems);
    v48 = 0LL;
    *(_QWORD *)&v9->_Myval.second.currentlyActiveTool.viewIndex = 0LL;
    v9->_Myval.second.currentlyActiveTool.itemId = 0;
    v49 = 0LL;
    *(_QWORD *)&v9->_Myval.second.previouslyActiveTool.viewIndex = 0LL;
    v9->_Myval.second.previouslyActiveTool.itemId = 0;
  }
  viewIndex = v9->_Myval.second.currentlyActiveTool.viewIndex;
  customizedAppInfo->ActiveToolIndex = viewIndex;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0x319u,
    "GetAggregateMenuItemsForView: Found custom App Items: toolList.size()=%d, activeToolIndex=%d",
    customizedAppInfo->ToolList._Mylast - customizedAppInfo->ToolList._Myfirst,
    viewIndex);
  std::vector<InputDialMenuItem>::_Tidy(&globalItemsWithAppCustomization);
  if ( actions._Myfirst )
  {
    operator delete(actions._Myfirst);
    memset(&actions, 0, sizeof(actions));
  }
  std::vector<std::shared_ptr<MenuSection>>::_Tidy(&menuSectionsForView);
  goto LABEL_32;
}
