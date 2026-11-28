/*
 * XREFs of ?SelectSystemTool@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBW4InputDialMenuGlobalTool@InputDialCommon@@PEA_N@Z @ 0x1802C8D0C
 * Callers:
 *     ?SelectSystemMenuItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IPEA_N@Z @ 0x1802A4450 (-SelectSystemMenuItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IPEA_N@Z.c)
 * Callees:
 *     ?EnsureGlobalToolsEntry@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z @ 0x180019CCC (-EnsureGlobalToolsEntry@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ @ 0x18001BA20 (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ.c)
 *     ?GetTools@MenuSection@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18001E2BC (-GetTools@MenuSection@@QEAAJPEAV-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@s.c)
 *     ??A?$map@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@@std@@QEAAAEAUInputDialCustomizedAppToolsInfo@@AEBQEAUHWND__@@@Z @ 0x18001FE3C (--A-$map@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PEAUHWND__@@@std@@V-$allocator@U-.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@AEBQEAUHWND__@@@Z @ 0x18001FF78 (-find@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PEAUHWND__@@.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_InputDialMenuItem_______lambda_348af347119568c9d78ca26cce4f823e___ @ 0x1802BDB8C (std--find_if_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_InputDialMenuItem_______l.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AppCustomizedMenuMap::SelectSystemTool(
        AppCustomizedMenuMap *this,
        HWND__ *viewWindow,
        const InputDialCommon::InputDialMenuGlobalTool *systemToolId,
        bool *isSelectionSuccessful)
{
  HRESULT v7; // eax
  unsigned int v8; // ebx
  InputDialMenuItem *Ptr; // rbx
  InputDialMenuItem *Mylast; // rsi
  InputDialMenuItem *v12; // rdi
  bool v13; // al
  InputDialCustomizedAppToolsInfo *v14; // rax
  __int64 v15; // xmm6_8
  unsigned int itemId; // esi
  InputDialCustomizedAppToolsInfo *v17; // rax
  signed __int64 v18; // rsi
  unsigned int v19; // ebx
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem> > > findResult; // [rsp+20h] [rbp-40h] BYREF
  __int64 v21; // [rsp+28h] [rbp-38h]
  std::vector<InputDialMenuItem> globalTools; // [rsp+30h] [rbp-30h] BYREF
  void *retaddr; // [rsp+78h] [rbp+18h]
  HWND__ *_Keyval; // [rsp+88h] [rbp+28h] BYREF

  _Keyval = viewWindow;
  v21 = -2LL;
  v7 = AppCustomizedMenuMap::EnsureGlobalToolsEntry(this, viewWindow);
  v8 = v7;
  if ( v7 >= 0 )
  {
    *isSelectionSuccessful = 0;
    std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
      &this->_menuPerWindowMap,
      (std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> > > > *)&findResult,
      &_Keyval);
    Ptr = findResult._Ptr;
    if ( findResult._Ptr != (InputDialMenuItem *)this->_menuPerWindowMap._Myhead )
    {
      memset(&globalTools, 0, sizeof(globalTools));
      MenuSection::GetTools(*(MenuSection **)findResult._Ptr->Text._Bx._Ptr, &globalTools);
      Mylast = globalTools._Mylast;
      if ( globalTools._Mylast - globalTools._Myfirst )
      {
        std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_InputDialMenuItem_______lambda_348af347119568c9d78ca26cce4f823e___(
          &findResult,
          (std::_Vector_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem> > >)globalTools._Myfirst,
          (std::_Vector_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem> > >)globalTools._Mylast,
          (AppCustomizedMenuMap::SelectSystemTool::__l15::<lambda_348af347119568c9d78ca26cce4f823e>)systemToolId);
        v12 = findResult._Ptr;
        v13 = findResult._Ptr != Mylast;
        *isSelectionSuccessful = findResult._Ptr != Mylast;
        if ( v13 )
        {
          v14 = std::map<HWND__ *,InputDialCustomizedAppToolsInfo>::operator[](&this->_menuPerWindowMap, &_Keyval);
          v15 = *(_QWORD *)&v14->currentlyActiveTool.viewIndex;
          itemId = v14->currentlyActiveTool.itemId;
          v17 = std::map<HWND__ *,InputDialCustomizedAppToolsInfo>::operator[](&this->_menuPerWindowMap, &_Keyval);
          *(_QWORD *)&v17->previouslyActiveTool.viewIndex = v15;
          v17->previouslyActiveTool.itemId = itemId;
          v18 = v12 - globalTools._Myfirst;
          *(_QWORD *)&std::map<HWND__ *,InputDialCustomizedAppToolsInfo>::operator[](&this->_menuPerWindowMap, &_Keyval)->currentlyActiveTool.viewIndex = (unsigned int)v18;
          v19 = *(_DWORD *)(168LL * (unsigned int)v18 + *(_QWORD *)(*(_QWORD *)Ptr->Text._Bx._Ptr + 8LL));
          std::map<HWND__ *,InputDialCustomizedAppToolsInfo>::operator[](&this->_menuPerWindowMap, &_Keyval)->currentlyActiveTool.itemId = v19;
        }
      }
      std::vector<InputDialMenuItem>::_Tidy(&globalTools);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x3CBu,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      v7);
    return v8;
  }
}
