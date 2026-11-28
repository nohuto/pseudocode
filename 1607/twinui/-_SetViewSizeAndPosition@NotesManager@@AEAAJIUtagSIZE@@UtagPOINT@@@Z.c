/*
 * XREFs of ?_SetViewSizeAndPosition@NotesManager@@AEAAJIUtagSIZE@@UtagPOINT@@@Z @ 0x18044D720
 * Callers:
 *     ?SetWindowSpatialData@NotesManager@@EEAAJIIPEAE@Z @ 0x180445100 (-SetWindowSpatialData@NotesManager@@EEAAJIIPEAE@Z.c)
 *     ?_HandleViewPendingWork@NotesManager@@AEAAJAEBUViewInfo@1@@Z @ 0x18044AD18 (-_HandleViewPendingWork@NotesManager@@AEAAJAEBUViewInfo@1@@Z.c)
 *     ?_ShowAsStandalone@NotesManager@@AEAAJAEBUViewInfo@1@I@Z @ 0x18044D930 (-_ShowAsStandalone@NotesManager@@AEAAJAEBUViewInfo@1@I@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180102FEC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_GetViewInfo@NotesManager@@AEAAJHAEAV?$shared_ptr@UViewInfo@NotesManager@@@std@@@Z @ 0x180449F54 (-_GetViewInfo@NotesManager@@AEAAJHAEAV-$shared_ptr@UViewInfo@NotesManager@@@std@@@Z.c)
 *     ?_SetViewSizeAndPosition@NotesManager@@AEAAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@UtagSIZE@@UtagPOINT@@@Z @ 0x18044D49C (-_SetViewSizeAndPosition@NotesManager@@AEAAJAEBV-$shared_ptr@UViewInfo@NotesManager@@@std@@UtagS.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::_SetViewSizeAndPosition(
        RTL_SRWLOCK *this,
        int a2,
        struct tagSIZE a3,
        struct tagPOINT a4)
{
  int ViewInfo; // eax
  __int64 v5; // rcx
  unsigned int v6; // ebx
  __int64 v7; // rdx
  _OWORD v9[2]; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v9[0] = 0LL;
  ViewInfo = NotesManager::_GetViewInfo(this, a2, (__int64 *)v9);
  v6 = ViewInfo;
  if ( ViewInfo < 0 )
  {
    v7 = 1825LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)ViewInfo);
    goto LABEL_7;
  }
  ViewInfo = NotesManager::_SetViewSizeAndPosition(v5, (const struct ViewInfo **)v9, *(_QWORD *)&a3, *(_QWORD *)&a4);
  v6 = ViewInfo;
  if ( ViewInfo < 0 )
  {
    v7 = 1826LL;
    goto LABEL_5;
  }
  v6 = 0;
LABEL_7:
  if ( *((_QWORD *)&v9[0] + 1) )
    std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v9[0] + 1));
  return v6;
}
