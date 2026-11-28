/*
 * XREFs of ?_CreateAndSetGlobalToolSection@AppCustomizedMenuMap@@AEAAJPEAUHWND__@@AEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18001B5A0
 * Callers:
 *     ?EnsureGlobalToolsEntry@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z @ 0x180019CCC (-EnsureGlobalToolsEntry@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z.c)
 *     ?SetGlobalTools@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18001AAD8 (-SetGlobalTools@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBV-$vector@UInputDialMenuItem@@V-$alloc.c)
 * Callees:
 *     ??A?$map@PEAUHWND__@@IU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@I@std@@@3@@std@@QEAAAEAIAEBQEAUHWND__@@@Z @ 0x180014690 (--A-$map@PEAUHWND__@@IU-$less@PEAUHWND__@@@std@@V-$allocator@U-$pair@QEAUHWND__@@I@std@@@3@@std@.c)
 *     ?SetTools@MenuSection@@QEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18001E0F0 (-SetTools@MenuSection@@QEAAJAEBV-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@s.c)
 *     ?push_back@?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@VMenuSection@@@2@@Z @ 0x18001FAC0 (-push_back@-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@@@.c)
 *     ??$make_shared@VMenuSection@@@std@@YA?AV?$shared_ptr@VMenuSection@@@0@XZ @ 0x18001FDD8 (--$make_shared@VMenuSection@@@std@@YA-AV-$shared_ptr@VMenuSection@@@0@XZ.c)
 *     ??A?$map@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@@std@@QEAAAEAUInputDialCustomizedAppToolsInfo@@AEBQEAUHWND__@@@Z @ 0x18001FE3C (--A-$map@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PEAUHWND__@@@std@@V-$allocator@U-.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AppCustomizedMenuMap::_CreateAndSetGlobalToolSection(
        AppCustomizedMenuMap *this,
        HWND__ *viewWindow,
        const std::vector<InputDialMenuItem> *globalTools)
{
  AppCustomizedMenuMap *v4; // rbx
  HRESULT v5; // eax
  unsigned int v6; // edi
  InputDialCustomizedAppToolsInfo *v7; // rax
  InputDialCustomizedAppToolsInfo *v8; // rax
  InputDialCustomizedAppToolsInfo *v9; // rax
  std::shared_ptr<MenuSection> menuSection; // [rsp+38h] [rbp-20h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]
  HWND__ *_Keyval; // [rsp+68h] [rbp+10h] BYREF

  _Keyval = viewWindow;
  v4 = this;
  std::make_shared<MenuSection>(&menuSection);
  if ( menuSection._Ptr )
  {
    v5 = MenuSection::SetTools(menuSection._Ptr, globalTools);
    v6 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x3F0u,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        v5);
      if ( menuSection._Rep )
        std::_Ref_count_base::_Decref(menuSection._Rep);
      return v6;
    }
    else
    {
      menuSection._Ptr->_sectionId = 0;
      try
      {
        *std::map<HWND__ *,unsigned int>::operator[](&v4->_menuSectionCountForWindow, &_Keyval) = 1;
        v7 = std::map<HWND__ *,InputDialCustomizedAppToolsInfo>::operator[](&v4->_menuPerWindowMap, &_Keyval);
        std::vector<std::shared_ptr<MenuSection>>::push_back(&v7->menuSections, &menuSection);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          0x3F8u,
          "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp");
        v4 = this;
      }
      v8 = std::map<HWND__ *,InputDialCustomizedAppToolsInfo>::operator[](&v4->_menuPerWindowMap, &_Keyval);
      *(_QWORD *)&v8->currentlyActiveTool.viewIndex = 0LL;
      v8->currentlyActiveTool.itemId = 0;
      v9 = std::map<HWND__ *,InputDialCustomizedAppToolsInfo>::operator[](&v4->_menuPerWindowMap, &_Keyval);
      *(_QWORD *)&v9->previouslyActiveTool.viewIndex = 0LL;
      v9->previouslyActiveTool.itemId = 0;
      if ( menuSection._Rep )
        std::_Ref_count_base::_Decref(menuSection._Rep);
      return 0LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x3EFu,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      -2147024882);
    if ( menuSection._Rep )
      std::_Ref_count_base::_Decref(menuSection._Rep);
    return 2147942414LL;
  }
}
