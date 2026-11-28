/*
 * XREFs of ?_GetViewSizeAndPosition@NotesManager@@AEAAJIPEAUtagSIZE@@PEAUtagPOINT@@@Z @ 0x18044A064
 * Callers:
 *     ?GetWindowSpatialData@NotesManager@@EEAAJIPEAIPEAPEAE@Z @ 0x1804425B0 (-GetWindowSpatialData@NotesManager@@EEAAJIPEAIPEAPEAE@Z.c)
 *     ?_ShowAsStandalone@NotesManager@@AEAAJAEBUViewInfo@1@I@Z @ 0x18044D930 (-_ShowAsStandalone@NotesManager@@AEAAJAEBUViewInfo@1@I@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180102FEC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_GetViewInfo@NotesManager@@AEAAJHAEAV?$shared_ptr@UViewInfo@NotesManager@@@std@@@Z @ 0x180449F54 (-_GetViewInfo@NotesManager@@AEAAJHAEAV-$shared_ptr@UViewInfo@NotesManager@@@std@@@Z.c)
 *     ?_GetViewSizeAndPosition@NotesManager@@CAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@PEAUtagSIZE@@PEAUtagPOINT@@@Z @ 0x18044A0FC (-_GetViewSizeAndPosition@NotesManager@@CAJAEBV-$shared_ptr@UViewInfo@NotesManager@@@std@@PEAUtag.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::_GetViewSizeAndPosition(
        RTL_SRWLOCK *this,
        int a2,
        struct tagSIZE *a3,
        struct tagPOINT *a4)
{
  int ViewInfo; // eax
  unsigned int ViewSizeAndPosition; // ebx
  _OWORD v9[2]; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v9[0] = 0LL;
  ViewInfo = NotesManager::_GetViewInfo(this, a2, (__int64 *)v9);
  ViewSizeAndPosition = ViewInfo;
  if ( ViewInfo >= 0 )
    ViewSizeAndPosition = NotesManager::_GetViewSizeAndPosition(v9, a3, a4);
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x716,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)ViewInfo);
  if ( *((_QWORD *)&v9[0] + 1) )
    std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v9[0] + 1));
  return ViewSizeAndPosition;
}
