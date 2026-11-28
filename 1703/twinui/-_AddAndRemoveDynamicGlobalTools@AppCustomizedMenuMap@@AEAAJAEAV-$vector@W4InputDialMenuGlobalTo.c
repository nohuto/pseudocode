/*
 * XREFs of ?_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x18001B800
 * Callers:
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x180019DB8 (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 *     ?_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18001B688 (-_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV-$vector@UInputDialMenuItem@@V-$al.c)
 * Callees:
 *     ?_Reserve@?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@IEAAX_K@Z @ 0x180012930 (-_Reserve@-$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V-$allocator@W4InputDialMenuGlobal.c)
 *     ?push_back@?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@QEAAX$$QEAW4InputDialMenuGlobalTool@InputDialCommon@@@Z @ 0x1800129A4 (-push_back@-$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V-$allocator@W4InputDialMenuGloba.c)
 *     ?erase@?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@2@@Z @ 0x1800129F0 (-erase@-$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V-$allocator@W4InputDialMenuGlobalToo.c)
 *     ?IsMediaPlaying@InputGlobalToolHandler@@SAJPEA_N@Z @ 0x18001DF7C (-IsMediaPlaying@InputGlobalToolHandler@@SAJPEA_N@Z.c)
 *     ?IsNarratorOn@InputGlobalToolHandler@@SA_NXZ @ 0x18001E070 (-IsNarratorOn@InputGlobalToolHandler@@SA_NXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Rotate@PEAW4InputDialMenuGlobalTool@InputDialCommon@@_JW412@@std@@YAXPEAW4InputDialMenuGlobalTool@InputDialCommon@@00PEA_J0@Z @ 0x1802BCBD8 (--$_Rotate@PEAW4InputDialMenuGlobalTool@InputDialCommon@@_JW412@@std@@YAXPEAW4InputDialMenuGloba.c)
 */

__int64 __fastcall AppCustomizedMenuMap::_AddAndRemoveDynamicGlobalTools(
        AppCustomizedMenuMap *this,
        std::vector<enum InputDialCommon::InputDialMenuGlobalTool> *actions)
{
  InputDialCommon::InputDialMenuGlobalTool *i; // rdi
  HRESULT IsMediaPlaying; // eax
  unsigned __int64 v6; // rdx
  __int64 *v7; // r9
  InputDialCommon::InputDialMenuGlobalTool *Mylast; // rax
  InputDialCommon::InputDialMenuGlobalTool *j; // r8
  InputDialCommon::InputDialMenuGlobalTool *m; // r8
  InputDialCommon::InputDialMenuGlobalTool *k; // rcx
  signed __int64 v13; // rdi
  InputDialCommon::InputDialMenuGlobalTool *v14; // rax
  InputDialCommon::InputDialMenuGlobalTool *v15; // r8
  InputDialCommon::InputDialMenuGlobalTool *v16; // rdx
  InputDialCommon::InputDialMenuGlobalTool *v17; // rcx
  InputDialCommon::InputDialMenuGlobalTool *v18; // [rsp+20h] [rbp-28h]
  void *retaddr; // [rsp+48h] [rbp+0h]
  int isPlaying; // [rsp+58h] [rbp+10h] BYREF

  try
  {
    for ( i = actions->_Myfirst; i != actions->_Mylast && *i != Accessibility; ++i )
      ;
    if ( InputGlobalToolHandler::IsNarratorOn() )
    {
      if ( i == actions->_Mylast )
      {
        isPlaying = 8;
        std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::push_back(
          actions,
          (InputDialCommon::InputDialMenuGlobalTool *)&isPlaying);
      }
    }
    else if ( i != actions->_Mylast )
    {
      std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::erase(
        actions,
        (std::_Vector_iterator<std::_Vector_val<std::_Simple_types<enum InputDialCommon::InputDialMenuGlobalTool> > > *)&isPlaying,
        (std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<enum InputDialCommon::InputDialMenuGlobalTool> > >)i);
    }
    LOBYTE(isPlaying) = 0;
    IsMediaPlaying = InputGlobalToolHandler::IsMediaPlaying((bool *)&isPlaying);
    if ( IsMediaPlaying < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x24Bu,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        IsMediaPlaying);
    Mylast = actions->_Mylast;
    for ( j = actions->_Myfirst; j != Mylast && *j != NextPreviousTrack; ++j )
      ;
    if ( (_BYTE)isPlaying )
    {
      for ( k = actions->_Myfirst; k != Mylast && *k; ++k )
        ;
      if ( k != Mylast && j == Mylast )
      {
        v13 = k + 1 - actions->_Myfirst;
        if ( Mylast == actions->_Myend )
          std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::_Reserve(actions, v6);
        v14 = actions->_Mylast;
        if ( v14 )
          *v14 = NextPreviousTrack;
        v15 = actions->_Mylast + 1;
        actions->_Mylast = v15;
        v16 = v15 - 1;
        v17 = &actions->_Myfirst[v13];
        if ( v17 != v15 - 1 && v16 != v15 )
          std::_Rotate<enum InputDialCommon::InputDialMenuGlobalTool *,__int64,enum InputDialCommon::InputDialMenuGlobalTool>(
            v17,
            v16,
            v15,
            v7,
            v18);
      }
    }
    else if ( j != Mylast )
    {
      std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::erase(
        actions,
        (std::_Vector_iterator<std::_Vector_val<std::_Simple_types<enum InputDialCommon::InputDialMenuGlobalTool> > > *)&isPlaying,
        (std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<enum InputDialCommon::InputDialMenuGlobalTool> > >)j);
    }
    if ( !this->_globalToolsHandler._Ptr->_backlightController._Myptr )
    {
      for ( m = actions->_Myfirst; m != actions->_Mylast && *m != Brightness; ++m )
        ;
      if ( m != actions->_Mylast )
        std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::erase(
          actions,
          (std::_Vector_iterator<std::_Vector_val<std::_Simple_types<enum InputDialCommon::InputDialMenuGlobalTool> > > *)&isPlaying,
          (std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<enum InputDialCommon::InputDialMenuGlobalTool> > >)m);
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x26Cu,
                           "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp");
  }
  return 0LL;
}
