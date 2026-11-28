/*
 * XREFs of ?GetActiveToolInfo@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAIPEAUInputDialToolInfo@@PEA_N@Z @ 0x1803C5A74
 * Callers:
 *     ?SetActiveToHighlightedTool@InputDialMenuStateModel@@QEAAJXZ @ 0x1803A5118 (-SetActiveToHighlightedTool@InputDialMenuStateModel@@QEAAJXZ.c)
 *     ?UpdateCurrentlyActiveToolInfo@InputDialMenuStateModel@@QEAAXXZ @ 0x1803A6D30 (-UpdateCurrentlyActiveToolInfo@InputDialMenuStateModel@@QEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180272FD0 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ @ 0x1803A8F74 (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ.c)
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x1803C5B54 (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AppCustomizedMenuMap::GetActiveToolInfo(
        AppCustomizedMenuMap *this,
        HWND a2,
        unsigned int *a3,
        struct InputDialToolInfo *a4,
        bool *a5)
{
  int AggregateMenuItemsForView; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int128 v11; // [rsp+28h] [rbp-30h] BYREF
  __int64 v12; // [rsp+38h] [rbp-20h]
  __int64 v13; // [rsp+40h] [rbp-18h]
  __int64 v14; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *a3 = 0;
  *a5 = 0;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  AggregateMenuItemsForView = AppCustomizedMenuMap::GetAggregateMenuItemsForView(
                                this,
                                a2,
                                (struct InputDialAppToolsInfo *)&v11);
  v8 = AggregateMenuItemsForView;
  if ( AggregateMenuItemsForView >= 0 )
  {
    *a3 = v13;
    *a5 = BYTE4(v13);
    v9 = v11;
    *(_DWORD *)a4 = *(_DWORD *)(104LL * *a3 + v11);
    std::wstring::operator=((__int64)a4 + 40, (_QWORD *)(104LL * *a3 + v9 + 40));
    v8 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x45D,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      (const char *)(unsigned int)AggregateMenuItemsForView);
  }
  std::vector<InputDialMenuItem>::_Tidy((__int64)&v11);
  return v8;
}
