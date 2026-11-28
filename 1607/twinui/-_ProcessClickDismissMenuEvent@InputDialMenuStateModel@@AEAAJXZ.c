/*
 * XREFs of ?_ProcessClickDismissMenuEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x1803A76E8
 * Callers:
 *     ?_ProcessClickEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x1803A784C (-_ProcessClickEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_ProcessSystemClickEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x1803A8384 (-_ProcessSystemClickEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003F940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCurrentMenuItems@InputDialMenuStateModel@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1803A44DC (-GetCurrentMenuItems@InputDialMenuStateModel@@QEAAJPEAV-$vector@UInputDialMenuItem@@V-$allocator.c)
 *     ?SetActiveToHighlightedTool@InputDialMenuStateModel@@QEAAJXZ @ 0x1803A5118 (-SetActiveToHighlightedTool@InputDialMenuStateModel@@QEAAJXZ.c)
 *     ?_SendCustomToolActivationToApp@InputDialMenuStateModel@@AEAAJH@Z @ 0x1803A8CCC (-_SendCustomToolActivationToApp@InputDialMenuStateModel@@AEAAJH@Z.c)
 *     ?_SetupToolPreview@InputDialMenuStateModel@@AEAAJXZ @ 0x1803A8EC0 (-_SetupToolPreview@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ @ 0x1803A8F74 (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ.c)
 *     ?SetActiveTool@InputGlobalToolHandler@@QEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z @ 0x1803D7C50 (-SetActiveTool@InputGlobalToolHandler@@QEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputDialMenuStateModel::_ProcessClickDismissMenuEvent(InputGlobalToolHandler **this)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  int CurrentMenuItems; // eax
  __int64 v6; // rdx
  __int64 v7; // r8
  __int128 v9; // [rsp+28h] [rbp-20h] BYREF
  __int64 v10; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v12; // [rsp+58h] [rbp+10h] BYREF

  v2 = InputDialMenuStateModel::_SetupToolPreview((InputDialMenuStateModel *)this);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v2 = InputDialMenuStateModel::SetActiveToHighlightedTool((InputDialMenuStateModel *)this);
    v3 = v2;
    if ( v2 < 0 )
    {
      v4 = 767LL;
      goto LABEL_3;
    }
    v9 = 0LL;
    v10 = 0LL;
    CurrentMenuItems = InputDialMenuStateModel::GetCurrentMenuItems((__int64)this, (__int64)&v9);
    v3 = CurrentMenuItems;
    if ( CurrentMenuItems < 0 )
    {
      v6 = 771LL;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        (const char *)(unsigned int)CurrentMenuItems);
LABEL_17:
      std::vector<InputDialMenuItem>::_Tidy(&v9);
      return v3;
    }
    v7 = *((unsigned int *)this + 154);
    if ( (unsigned int)v7 >= (unsigned int)((*((_QWORD *)&v9 + 1) - (_QWORD)v9) / 104LL) )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x306,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        (const char *)0x80004005LL);
      __debugbreak();
    }
    if ( *((_BYTE *)this + 536) )
    {
      v12 = *(_DWORD *)(104 * v7 + v9);
      CurrentMenuItems = InputGlobalToolHandler::SetActiveTool(
                           this[45],
                           (const enum InputDialCommon::InputDialMenuGlobalTool *)&v12,
                           0);
      v3 = CurrentMenuItems;
      if ( CurrentMenuItems < 0 )
      {
        v6 = 780LL;
        goto LABEL_15;
      }
    }
    else
    {
      CurrentMenuItems = InputDialMenuStateModel::_SendCustomToolActivationToApp((InputDialMenuStateModel *)this, v7);
      v3 = CurrentMenuItems;
      if ( CurrentMenuItems < 0 )
      {
        v6 = 784LL;
        goto LABEL_15;
      }
    }
    v3 = 0;
    goto LABEL_17;
  }
  v4 = 761LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v4,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    (const char *)(unsigned int)v2);
  return v3;
}
