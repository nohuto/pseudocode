/*
 * XREFs of ?SelectPreviouslyActiveMenuItem@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEA_N@Z @ 0x1802C8AD0
 * Callers:
 *     ?SelectPreviouslyActiveMenuItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEA_N@Z @ 0x1802A43A4 (-SelectPreviouslyActiveMenuItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEA_N@Z.c)
 * Callees:
 *     ?_GetSectionAndItemIndexFromViewIndex@AppCustomizedMenuMap@@AEAA_NAEBV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IPEAI1@Z @ 0x18001B514 (-_GetSectionAndItemIndexFromViewIndex@AppCustomizedMenuMap@@AEAA_NAEBV-$vector@V-$shared_ptr@VMe.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ @ 0x18001BA20 (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ.c)
 *     ?SetActiveTool@InputGlobalToolHandler@@QEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z @ 0x18001DF08 (-SetActiveTool@InputGlobalToolHandler@@QEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z.c)
 *     ?GetTools@MenuSection@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18001E2BC (-GetTools@MenuSection@@QEAAJPEAV-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@s.c)
 *     ?Invoke@MenuSection@@QEAAJIPEBG@Z @ 0x18001E358 (-Invoke@MenuSection@@QEAAJIPEBG@Z.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IEAAXXZ @ 0x18001F870 (-_Tidy@-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@@@std@.c)
 *     ??0?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x18001F958 (--0-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@@@std@@@2@.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@AEBQEAUHWND__@@@Z @ 0x18001FF78 (-find@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PEAUHWND__@@.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004E250 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall AppCustomizedMenuMap::SelectPreviouslyActiveMenuItem(
        AppCustomizedMenuMap *this,
        HWND__ *viewWindow,
        HWND__ *foregroundWindow,
        bool *isSelectionSuccessful)
{
  std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *Ptr; // rbx
  AppCustomizedMenuMap *v9; // rcx
  __int64 v10; // xmm1_8
  unsigned int itemId; // ecx
  HRESULT Tools; // eax
  unsigned int v13; // ebx
  unsigned int v14; // edx
  std::wstring *p_appId; // r8
  HRESULT v16; // eax
  HWND__ *sectionIndex; // [rsp+30h] [rbp-29h] BYREF
  std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> > > > itemIndex; // [rsp+38h] [rbp-21h] BYREF
  std::vector<InputDialMenuItem> globalTools; // [rsp+40h] [rbp-19h] BYREF
  std::vector<std::shared_ptr<MenuSection>> menuSections; // [rsp+58h] [rbp-1h] BYREF
  __int64 v22; // [rsp+70h] [rbp+17h]
  void *retaddr; // [rsp+B8h] [rbp+5Fh]

  v22 = -2LL;
  sectionIndex = viewWindow;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0x213u,
    "SelectPreviouslyActiveMenuItem: for 0x%08x",
    (_DWORD)viewWindow);
  *isSelectionSuccessful = 0;
  if ( viewWindow == foregroundWindow
    || (unsigned int)IsShellFrameWindow(foregroundWindow)
    && (HWND__ *)GetModernAppWindow(foregroundWindow) == viewWindow )
  {
    std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
      &this->_menuPerWindowMap,
      &itemIndex,
      &sectionIndex);
    Ptr = itemIndex._Ptr;
    if ( itemIndex._Ptr != this->_menuPerWindowMap._Myhead )
    {
      std::vector<std::shared_ptr<MenuSection>>::vector<std::shared_ptr<MenuSection>>(
        &menuSections,
        &itemIndex._Ptr->_Myval.second.menuSections);
      if ( AppCustomizedMenuMap::_GetSectionAndItemIndexFromViewIndex(
             v9,
             &menuSections,
             Ptr->_Myval.second.previouslyActiveTool.viewIndex,
             (unsigned int *)&sectionIndex,
             (unsigned int *)&itemIndex) )
      {
        v10 = *(_QWORD *)&Ptr->_Myval.second.previouslyActiveTool.viewIndex;
        itemId = Ptr->_Myval.second.previouslyActiveTool.itemId;
        *(_QWORD *)&Ptr->_Myval.second.previouslyActiveTool.viewIndex = *(_QWORD *)&Ptr->_Myval.second.currentlyActiveTool.viewIndex;
        Ptr->_Myval.second.previouslyActiveTool.itemId = Ptr->_Myval.second.currentlyActiveTool.itemId;
        *(_QWORD *)&Ptr->_Myval.second.currentlyActiveTool.viewIndex = v10;
        Ptr->_Myval.second.currentlyActiveTool.itemId = itemId;
        *isSelectionSuccessful = 1;
        if ( (_DWORD)sectionIndex )
        {
          p_appId = &this->_appId;
          if ( this->_appId._Myres >= 8 )
            p_appId = (std::wstring *)p_appId->_Bx._Ptr;
          v16 = MenuSection::Invoke(
                  menuSections._Myfirst[(unsigned int)sectionIndex]._Ptr,
                  menuSections._Myfirst[(unsigned int)sectionIndex]._Ptr->_sectionToolList._Myfirst[LODWORD(itemIndex._Ptr)].Id,
                  p_appId->_Bx._Buf);
          v13 = v16;
          if ( v16 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              0x22Bu,
              "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
              v16);
            goto LABEL_17;
          }
        }
        else
        {
          memset(&globalTools, 0, sizeof(globalTools));
          Tools = MenuSection::GetTools(Ptr->_Myval.second.menuSections._Myfirst->_Ptr, &globalTools);
          v13 = Tools;
          if ( Tools < 0 )
          {
            v14 = 549;
LABEL_11:
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              v14,
              "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
              Tools);
            std::vector<InputDialMenuItem>::_Tidy(&globalTools);
LABEL_17:
            std::vector<std::shared_ptr<MenuSection>>::_Tidy(&menuSections);
            return v13;
          }
          LODWORD(sectionIndex) = globalTools._Myfirst[LODWORD(itemIndex._Ptr)].Id;
          Tools = InputGlobalToolHandler::SetActiveTool(
                    this->_globalToolsHandler._Ptr,
                    (InputDialCommon::InputDialMenuGlobalTool *)&sectionIndex,
                    1);
          v13 = Tools;
          if ( Tools < 0 )
          {
            v14 = 550;
            goto LABEL_11;
          }
          std::vector<InputDialMenuItem>::_Tidy(&globalTools);
        }
      }
      else
      {
        InputDial::InputDialTraceProvider::Info(
          "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
          "na",
          0x230u,
          "Attempting to activate menu item at %d index failed",
          Ptr->_Myval.second.currentlyActiveTool.viewIndex);
      }
      std::vector<std::shared_ptr<MenuSection>>::_Tidy(&menuSections);
    }
  }
  return 0LL;
}
