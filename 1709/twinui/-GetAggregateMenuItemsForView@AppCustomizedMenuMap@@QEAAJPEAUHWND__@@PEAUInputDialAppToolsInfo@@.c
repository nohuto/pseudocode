/*
 * XREFs of ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x18029C7AC
 * Callers:
 *     ?GetCurrentMenuItems@InputDialMenuStateModel@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18028CB70 (-GetCurrentMenuItems@InputDialMenuStateModel@@QEAAJPEAV-$vector@UInputDialMenuItem@@V-$allocator.c)
 *     ?UpdateToolIndexOnClick@InputDialMenuStateModel@@QEAAJH@Z @ 0x18028F55C (-UpdateToolIndexOnClick@InputDialMenuStateModel@@QEAAJH@Z.c)
 *     ?UpdateToolIndexOnRotation@InputDialMenuStateModel@@QEAAXH@Z @ 0x18028F678 (-UpdateToolIndexOnRotation@InputDialMenuStateModel@@QEAAXH@Z.c)
 *     ?_ProcessFocusChangedEvent@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z @ 0x1802900A0 (-_ProcessFocusChangedEvent@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z @ 0x180291924 (-_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z.c)
 *     ?GetActiveToolInfo@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAIPEAUInputDialToolInfo@@PEA_N@Z @ 0x18029C6C0 (-GetActiveToolInfo@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAIPEAUInputDialToolInfo@@PEA_N@Z.c)
 *     ?SetActiveToolIndex@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z @ 0x18029EAF0 (-SetActiveToolIndex@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004F970 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18008630C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x180092908 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1800F854C (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ??1?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QEAA@XZ @ 0x18015F994 (--1-$vector@V-$shared_ptr@UViewInfoAuto@@@std@@V-$allocator@V-$shared_ptr@UViewInfoAuto@@@std@@@.c)
 *     ??4?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18028B838 (--4-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAAAEAV01@AEBV01@@.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ @ 0x180291AD8 (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ.c)
 *     ?clear@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXXZ @ 0x180292304 (-clear@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXXZ.c)
 *     ??$insert@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@std@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@V21@1@Z @ 0x1802981AC (--$insert@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UInputDialMenuItem@@@std@@@std@@@s.c)
 *     ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z @ 0x180298EA8 (--0-$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x180298FF8 (--0-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@@@std@@@2@.c)
 *     ?GetTools@MenuSection@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18029D1EC (-GetTools@MenuSection@@QEAAJPEAV-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@s.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_RadialControllerPerApplicationCustomTools@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18029E258 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_RadialControllerPerApplicationCustom.c)
 *     ?SetTools@MenuSection@@QEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18029EDC0 (-SetTools@MenuSection@@QEAAJAEBV-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@s.c)
 *     ?_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x18029F928 (-_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV-$vector@W4InputDialMenuGlobalTo.c)
 *     ?_AddPerAppCustomTools@AppCustomizedMenuMap@@AEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@PEAV23@@Z @ 0x18029FB6C (-_AddPerAppCustomTools@AppCustomizedMenuMap@@AEAAJAEBV-$vector@UInputDialMenuItem@@V-$allocator@.c)
 *     ?_CreateGlobalInputDialMenuItemListFromToolIdList@AppCustomizedMenuMap@@AEAAJAEBV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@PEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@3@@Z @ 0x1802A0088 (-_CreateGlobalInputDialMenuItemListFromToolIdList@AppCustomizedMenuMap@@AEAAJAEBV-$vector@W4Inpu.c)
 *     ?_GetAppInfoForForegroundApp@AppCustomizedMenuMap@@AEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@std@@PEAUHWND__@@@Z @ 0x1802A0738 (-_GetAppInfoForForegroundApp@AppCustomizedMenuMap@@AEAA-AV-$_Tree_iterator@V-$_Tree_val@U-$_Tree.c)
 *     ?_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1802A07EC (-_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV-$vector@UInputDialMenuItem@@V-$al.c)
 *     ?_GetSectionAndItemIndexFromViewIndex@AppCustomizedMenuMap@@AEAA_NAEBV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IPEAI1@Z @ 0x1802A1200 (-_GetSectionAndItemIndexFromViewIndex@AppCustomizedMenuMap@@AEAA_NAEBV-$vector@V-$shared_ptr@VMe.c)
 *     ?_ResetActiveToolIndex@AppCustomizedMenuMap@@AEAAJAEAUInputDialCustomizedAppToolsInfo@@@Z @ 0x1802A2480 (-_ResetActiveToolIndex@AppCustomizedMenuMap@@AEAAJAEAUInputDialCustomizedAppToolsInfo@@@Z.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@std@@@std@@@2@@Z @ 0x1802A3800 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_1802A3800.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1802A4178 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@HU-$.c)
 *     ?push_back@?$vector@HV?$allocator@H@std@@@std@@QEAAXAEBH@Z @ 0x1802A7938 (-push_back@-$vector@HV-$allocator@H@std@@@std@@QEAAXAEBH@Z.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall AppCustomizedMenuMap::GetAggregateMenuItemsForView(
        AppCustomizedMenuMap *this,
        HWND__ *foregroundWindow,
        InputDialAppToolsInfo *customizedAppInfo)
{
  std::wstring *p_appId; // rdx
  HRESULT GlobalToolsForApp; // eax
  HRESULT v8; // ebx
  std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *Ptr; // rdi
  std::shared_ptr<MenuSection> *v10; // r12
  HRESULT Tools; // eax
  InputDialMenuItem *v12; // rbx
  InputDialMenuItem *v13; // r15
  const char *v14; // r9
  AppCustomizedMenuMap *v15; // rcx
  int v16; // eax
  unsigned int v17; // edx
  HRESULT v18; // r9d
  AppCustomizedMenuMap *v19; // rcx
  wil::ReportingKind v20; // edx
  bool v21; // cl
  unsigned __int64 v22; // r8
  AppCustomizedMenuMap *v23; // rcx
  HRESULT active; // eax
  std::shared_ptr<MenuSection> *j; // rbx
  const char *v26; // r9
  signed __int64 v27; // rcx
  unsigned int viewIndex; // r8d
  InputDialMenuItem *Myfirst; // r11
  InputDialMenuItem *Mylast; // r9
  int second; // r10d
  InputDialMenuItem *v32; // rax
  unsigned int i; // ecx
  __int64 v34; // rax
  std::vector<enum InputDialCommon::InputDialMenuGlobalTool> actions; // [rsp+30h] [rbp-178h] BYREF
  std::vector<InputDialMenuItem> globalItemsWithAppCustomization; // [rsp+48h] [rbp-160h] BYREF
  std::vector<InputDialMenuItem> globalItems; // [rsp+60h] [rbp-148h] BYREF
  int _Val; // [rsp+78h] [rbp-130h] BYREF
  std::vector<std::shared_ptr<MenuSection>> menuSectionsForView; // [rsp+80h] [rbp-128h] BYREF
  std::vector<InputDialMenuItem> sectionTools; // [rsp+98h] [rbp-110h] BYREF
  unsigned int itemIndex; // [rsp+B0h] [rbp-F8h] BYREF
  std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> > > > menuEntryForView; // [rsp+B8h] [rbp-F0h] BYREF
  std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const ,int> > > > iter; // [rsp+C0h] [rbp-E8h] BYREF
  wil::ThreadErrorContext context; // [rsp+C8h] [rbp-E0h] BYREF
  std::vector<InputDialMenuItem> v45; // [rsp+D8h] [rbp-D0h] BYREF
  __int64 v46; // [rsp+F0h] [rbp-B8h]
  __int64 v47; // [rsp+F8h] [rbp-B0h]
  std::shared_ptr<MenuSection> activeSection; // [rsp+100h] [rbp-A8h] BYREF
  __int64 v49; // [rsp+110h] [rbp-98h]
  __int64 v50; // [rsp+120h] [rbp-88h]
  wil::DiagnosticsInfo diagnostics; // [rsp+130h] [rbp-78h] BYREF
  __int64 v52; // [rsp+150h] [rbp-58h]
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem> > > result; // [rsp+158h] [rbp-50h] BYREF
  std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const ,int> > > > v54; // [rsp+160h] [rbp-48h] BYREF
  void *retaddr; // [rsp+1A8h] [rbp+0h]
  int toolIda; // [rsp+1B0h] [rbp+8h]
  HRESULT toolId; // [rsp+1B0h] [rbp+8h]
  int defaultActionId; // [rsp+1C0h] [rbp+18h] BYREF
  unsigned int sectionIndex; // [rsp+1C8h] [rbp+20h] BYREF

  v52 = -2LL;
  InputDial::InputDialTraceProvider::Info(
    (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanager\\inputdi"
                                                                    "alcustomizedappstate.cpp",
    "na",
    0x2D9u,
    "GetAggregateMenuItemsForView: for 0x%08x",
    (_DWORD)foregroundWindow);
  v46 = 0LL;
  v47 = 0LL;
  memset(&v45, 0, sizeof(v45));
  if ( customizedAppInfo != (InputDialAppToolsInfo *)&v45 )
  {
    std::vector<InputDialMenuItem>::_Tidy(&customizedAppInfo->ToolList);
    customizedAppInfo->ToolList._Myfirst = 0LL;
    customizedAppInfo->ToolList._Mylast = 0LL;
    customizedAppInfo->ToolList._Myend = 0LL;
    memset(&v45, 0, sizeof(v45));
  }
  customizedAppInfo->ActiveToolIndex = 0;
  customizedAppInfo->isGlobal = BYTE4(v46);
  customizedAppInfo->inputSink = 0LL;
  std::vector<InputDialMenuItem>::_Tidy(&v45);
  customizedAppInfo->isGlobal = 1;
  defaultActionId = -1;
  memset(&globalItems, 0, sizeof(globalItems));
  if ( this->_appId._Myres < 8 )
    p_appId = &this->_appId;
  else
    p_appId = (std::wstring *)this->_appId._Bx._Ptr;
  GlobalToolsForApp = AppCustomizedMenuMap::_GetGlobalToolsForApp(
                        this,
                        p_appId->_Bx._Buf,
                        &defaultActionId,
                        &globalItems);
  v8 = GlobalToolsForApp;
  if ( GlobalToolsForApp < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x2E1u,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      GlobalToolsForApp);
    goto LABEL_65;
  }
  InputDial::InputDialTraceProvider::Info(
    (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanager\\inputdi"
                                                                    "alcustomizedappstate.cpp",
    "na",
    0x2E3u,
    "GetAggregateMenuItemsForView: globalItems.size()=%d",
    globalItems._Mylast - globalItems._Myfirst);
  AppCustomizedMenuMap::_GetAppInfoForForegroundApp(this, &menuEntryForView, foregroundWindow);
  Ptr = menuEntryForView._Ptr;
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
        goto LABEL_55;
      do
      {
        if ( second == v32->Id )
          break;
        ++v32;
      }
      while ( v32 != globalItems._Mylast );
      if ( v32 == globalItems._Mylast )
      {
LABEL_55:
        toolIda = defaultActionId;
        std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,int>>,0>>::erase(
          &this->_activeToolIdForApp,
          &v54,
          iter.std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const ,int> > > >);
        Mylast = globalItems._Mylast;
        Myfirst = globalItems._Myfirst;
        second = toolIda;
      }
    }
    for ( i = 0; ; ++i )
    {
      if ( i >= (unsigned __int64)(Mylast - Myfirst) )
        goto LABEL_62;
      if ( second == Myfirst[i].Id )
        break;
    }
    customizedAppInfo->ActiveToolIndex = i;
  }
  else
  {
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
        0x2F9u,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        Tools);
      std::vector<InputDialMenuItem>::_Tidy(&globalItemsWithAppCustomization);
      goto LABEL_11;
    }
    v12 = globalItemsWithAppCustomization._Myfirst;
    v13 = globalItemsWithAppCustomization._Mylast;
    while ( v12 != v13 )
    {
      try
      {
        _Val = v12->Id;
        std::vector<int>::push_back((std::vector<int> *)&actions, &_Val);
      }
      catch ( ... )
      {
        toolId = wil::details::in1diag3::Return_CaughtException(
                   retaddr,
                   0x301u,
                   "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
                   v14);
        goto $LN79_2;
      }
      ++v12;
    }
    std::vector<InputDialMenuItem>::clear(&globalItemsWithAppCustomization);
    v16 = AppCustomizedMenuMap::_AddPerAppCustomTools(v15, &globalItems, &globalItemsWithAppCustomization);
    v8 = v16;
    if ( v16 < 0 )
    {
      v17 = 774;
LABEL_21:
      v18 = v16;
      goto LABEL_22;
    }
    v16 = AppCustomizedMenuMap::_AddAndRemoveDynamicGlobalTools(this, &actions);
    v8 = v16;
    if ( v16 < 0 )
    {
      v17 = 775;
      goto LABEL_21;
    }
    v16 = AppCustomizedMenuMap::_CreateGlobalInputDialMenuItemListFromToolIdList(
            v19,
            &actions,
            &globalItemsWithAppCustomization);
    v8 = v16;
    if ( v16 < 0 )
    {
      v17 = 777;
      goto LABEL_21;
    }
    MenuSection::SetTools(v10->_Ptr, &globalItemsWithAppCustomization);
    diagnostics.returnAddress = retaddr;
    diagnostics.file = "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp";
    diagnostics.name = 0LL;
    diagnostics.line = 789;
    wil::Feature<__WilFeatureTraits_Feature_RadialControllerPerApplicationCustomTools>::ReportUsageToService(
      v21,
      v20,
      v22);
    wil::ThreadErrorContext::ThreadErrorContext(&context);
    active = AppCustomizedMenuMap::_ResetActiveToolIndex(v23, &Ptr->_Myval.second);
    v8 = active;
    if ( active >= 0 )
      v8 = 0;
    else
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x315u,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        active);
    if ( v8 < 0 )
      wil::details::ReportFeatureError(v8, &context, 0x7AD3AEu, &diagnostics);
    if ( context.m_data )
      context.m_data->latestSubscribedFailureSequenceId = context.m_sequenceIdLast;
    if ( v8 < 0 )
    {
      v18 = v8;
      v17 = 789;
LABEL_22:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v17,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        v18);
      std::vector<InputDialMenuItem>::_Tidy(&globalItemsWithAppCustomization);
      if ( actions._Myfirst )
      {
        operator delete(actions._Myfirst);
        memset(&actions, 0, sizeof(actions));
      }
LABEL_11:
      std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>((std::vector<std::shared_ptr<NotesManager::ViewInfo>> *)&menuSectionsForView);
      goto LABEL_65;
    }
    for ( j = v10; j != menuSectionsForView._Mylast; ++j )
    {
      memset(&sectionTools, 0, sizeof(sectionTools));
      MenuSection::GetTools(j->_Ptr, &sectionTools);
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
                   0x320u,
                   "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
                   v26);
        std::vector<InputDialMenuItem>::_Tidy(&sectionTools);
$LN79_2:
        std::vector<InputDialMenuItem>::_Tidy(&globalItemsWithAppCustomization);
        if ( actions._Myfirst )
        {
          operator delete(actions._Myfirst);
          memset(&actions, 0, sizeof(actions));
        }
        std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>((std::vector<std::shared_ptr<NotesManager::ViewInfo>> *)&menuSectionsForView);
        v8 = toolId;
LABEL_65:
        std::vector<InputDialMenuItem>::_Tidy(&globalItems);
        v34 = (unsigned int)v8;
      }
      std::vector<InputDialMenuItem>::_Tidy(&sectionTools);
    }
    v27 = (char *)customizedAppInfo->ToolList._Mylast - (char *)customizedAppInfo->ToolList._Myfirst;
    if ( v27 / 168 )
    {
      if ( AppCustomizedMenuMap::_GetSectionAndItemIndexFromViewIndex(
             (AppCustomizedMenuMap *)v27,
             &menuSectionsForView,
             Ptr->_Myval.second.currentlyActiveTool.viewIndex,
             &sectionIndex,
             &itemIndex) )
      {
        if ( sectionIndex )
        {
          std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
            (std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)&activeSection,
            (const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)&Ptr->_Myval.second.menuSections._Myfirst[sectionIndex]);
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
        (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanager\\inp"
                                                                        "utdialcustomizedappstate.cpp",
        "na",
        0x325u,
        "GetAggregateMenuItemsForView: All Tools have been removed, reset to global defaults");
      std::vector<InputDialMenuItem>::operator=(&customizedAppInfo->ToolList, &globalItems);
      MenuSection::SetTools(v10->_Ptr, &globalItems);
      v49 = 0LL;
      *(_QWORD *)&Ptr->_Myval.second.currentlyActiveTool.viewIndex = 0LL;
      Ptr->_Myval.second.currentlyActiveTool.itemId = 0;
      v50 = 0LL;
      *(_QWORD *)&Ptr->_Myval.second.previouslyActiveTool.viewIndex = 0LL;
      Ptr->_Myval.second.previouslyActiveTool.itemId = 0;
    }
    viewIndex = Ptr->_Myval.second.currentlyActiveTool.viewIndex;
    customizedAppInfo->ActiveToolIndex = viewIndex;
    InputDial::InputDialTraceProvider::Info(
      (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanager\\input"
                                                                      "dialcustomizedappstate.cpp",
      "na",
      0x33Au,
      "GetAggregateMenuItemsForView: Found custom App Items: toolList.size()=%d, activeToolIndex=%d",
      customizedAppInfo->ToolList._Mylast - customizedAppInfo->ToolList._Myfirst,
      viewIndex);
    std::vector<InputDialMenuItem>::_Tidy(&globalItemsWithAppCustomization);
    if ( actions._Myfirst )
    {
      operator delete(actions._Myfirst);
      memset(&actions, 0, sizeof(actions));
    }
    std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>((std::vector<std::shared_ptr<NotesManager::ViewInfo>> *)&menuSectionsForView);
  }
LABEL_62:
  if ( customizedAppInfo->ActiveToolIndex >= (unsigned __int64)(customizedAppInfo->ToolList._Mylast
                                                              - customizedAppInfo->ToolList._Myfirst) )
    customizedAppInfo->ActiveToolIndex = 0;
  v8 = 0;
  goto LABEL_65;
}
