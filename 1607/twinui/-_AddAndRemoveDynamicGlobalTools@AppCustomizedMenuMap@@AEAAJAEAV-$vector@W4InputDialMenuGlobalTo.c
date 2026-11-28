/*
 * XREFs of ?_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x1803CC2BC
 * Callers:
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x1803C5B54 (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 *     ?_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAHPEA_NPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@3@@Z @ 0x1803CDCA0 (-_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJV-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Rotate@PEAW4InputDialMenuGlobalTool@InputDialCommon@@_JW412@@std@@YAXPEAW4InputDialMenuGlobalTool@InputDialCommon@@00PEA_J0@Z @ 0x1803B97F4 (--$_Rotate@PEAW4InputDialMenuGlobalTool@InputDialCommon@@_JW412@@std@@YAXPEAW4InputDialMenuGloba.c)
 *     ?_Reserve@?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@IEAAX_K@Z @ 0x1803D0720 (-_Reserve@-$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V-$allocator@W4InputDialMenuGlobal.c)
 *     ?erase@?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@2@@Z @ 0x1803D36CC (-erase@-$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V-$allocator@W4InputDialMenuGlobalToo.c)
 *     ?push_back@?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@QEAAX$$QEAW4InputDialMenuGlobalTool@InputDialCommon@@@Z @ 0x1803D557C (-push_back@-$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V-$allocator@W4InputDialMenuGloba.c)
 *     ?IsMediaPlaying@InputGlobalToolHandler@@SAJPEA_N@Z @ 0x1803D7944 (-IsMediaPlaying@InputGlobalToolHandler@@SAJPEA_N@Z.c)
 *     ?IsNarratorOn@InputGlobalToolHandler@@SA_NXZ @ 0x1803D7BA0 (-IsNarratorOn@InputGlobalToolHandler@@SA_NXZ.c)
 */

__int64 __fastcall AppCustomizedMenuMap::_AddAndRemoveDynamicGlobalTools(__int64 a1, _DWORD **a2)
{
  _DWORD *i; // rdi
  int IsMediaPlaying; // eax
  const char *v6; // r9
  _DWORD *j; // r8
  _DWORD *k; // rcx
  _DWORD *v9; // rax
  __int64 v10; // rdi
  _DWORD *v11; // rax
  int *v12; // r8
  __int64 v13; // rdx
  int *v14; // rcx
  _DWORD *m; // r8
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  bool v18; // [rsp+80h] [rbp+18h] BYREF
  int v19; // [rsp+88h] [rbp+20h] BYREF

  try
  {
    for ( i = *a2; i != a2[1] && *i != 8; ++i )
      ;
    if ( InputGlobalToolHandler::IsNarratorOn() )
    {
      if ( i == a2[1] )
      {
        v19 = 8;
        std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::push_back(a2, &v19);
      }
    }
    else if ( i != a2[1] )
    {
      std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::erase(a2, &v18, i);
    }
    v18 = 0;
    IsMediaPlaying = InputGlobalToolHandler::IsMediaPlaying(&v18);
    if ( IsMediaPlaying < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x295,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        (const char *)(unsigned int)IsMediaPlaying);
    for ( j = *a2; j != a2[1] && *j != 5; ++j )
      ;
    if ( v18 )
    {
      for ( k = *a2; k != a2[1] && *k; ++k )
        ;
      v9 = a2[1];
      if ( k != v9 && j == v9 )
      {
        v10 = k + 1 - *a2;
        if ( v9 == a2[2] )
          std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::_Reserve(a2);
        v11 = a2[1];
        if ( v11 )
          *v11 = 5;
        v12 = ++a2[1];
        v13 = (__int64)(v12 - 1);
        v14 = &(*a2)[v10];
        if ( v14 != v12 - 1 && (int *)v13 != v12 )
          std::_Rotate<enum InputDialCommon::InputDialMenuGlobalTool *,__int64,enum InputDialCommon::InputDialMenuGlobalTool>(
            v14,
            v13,
            v12);
      }
    }
    else if ( j != a2[1] )
    {
      std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::erase(a2, &v18, j);
    }
    if ( !*(_QWORD *)(*(_QWORD *)(a1 + 288) + 16LL) )
    {
      for ( m = *a2; m != a2[1]; ++m )
      {
        if ( *m == 3 )
        {
          if ( m != a2[1] )
            std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::erase(a2, &v18, m);
          return 0LL;
        }
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2B6,
                           (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
                           v6);
  }
  return 0LL;
}
