/*
 * XREFs of ?SetWindowVisibility@NotesManager@@EEAAJIH@Z @ 0x1804451F0
 * Callers:
 *     ?_HandleViewPendingWork@NotesManager@@AEAAJAEBUViewInfo@1@@Z @ 0x18044AD18 (-_HandleViewPendingWork@NotesManager@@AEAAJAEBUViewInfo@1@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180102FEC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_GetViewInfo@NotesManager@@AEAAJHAEAV?$shared_ptr@UViewInfo@NotesManager@@@std@@@Z @ 0x180449F54 (-_GetViewInfo@NotesManager@@AEAAJHAEAV-$shared_ptr@UViewInfo@NotesManager@@@std@@@Z.c)
 *     ?_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_N@Z @ 0x18044D7B8 (-_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_N@Z.c)
 *     ?_StashPendingVisibility@NotesManager@@AEAAJI@Z @ 0x18044E964 (-_StashPendingVisibility@NotesManager@@AEAAJI@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::SetWindowVisibility(NotesManager *this, __int64 a2, int a3)
{
  unsigned int v4; // edi
  NotesManager *v5; // rbx
  int ViewInfo; // eax
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int128 v11; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = a2;
  v11 = 0LL;
  v5 = (NotesManager *)((char *)this - 112);
  ViewInfo = NotesManager::_GetViewInfo((char *)this - 112, a2, &v11);
  if ( a3 && ViewInfo )
  {
    v7 = NotesManager::_StashPendingVisibility(v5, v4);
    v8 = v7;
    if ( v7 >= 0 )
      goto LABEL_9;
    v9 = 2058LL;
    goto LABEL_7;
  }
  v7 = NotesManager::_SetWindowVisibility(v5, (struct ViewInfo *)v11, a3 == 1);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 2061LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_9;
  }
  v8 = 0;
LABEL_9:
  if ( *((_QWORD *)&v11 + 1) )
    std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v11 + 1));
  return v8;
}
