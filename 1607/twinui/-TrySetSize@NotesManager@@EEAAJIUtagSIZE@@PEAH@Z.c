/*
 * XREFs of ?TrySetSize@NotesManager@@EEAAJIUtagSIZE@@PEAH@Z @ 0x180447360
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180102FEC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_GetViewInfo@NotesManager@@AEAAJHAEAV?$shared_ptr@UViewInfo@NotesManager@@@std@@@Z @ 0x180449F54 (-_GetViewInfo@NotesManager@@AEAAJHAEAV-$shared_ptr@UViewInfo@NotesManager@@@std@@@Z.c)
 *     ?_StashPendingTrySetSize@NotesManager@@AEAAJIAEBUtagSIZE@@@Z @ 0x18044E840 (-_StashPendingTrySetSize@NotesManager@@AEAAJIAEBUtagSIZE@@@Z.c)
 *     ?_TrySetSize@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagSIZE@@PEAH@Z @ 0x18044EAF8 (-_TrySetSize@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagSIZE@@PEAH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::TrySetSize(NotesManager *this, __int64 a2, struct tagSIZE a3, int *a4)
{
  unsigned int v5; // esi
  NotesManager *v6; // rbp
  int ViewInfo; // eax
  int v8; // ebx
  NotesManager *v9; // rcx
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  __int128 v14; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct tagSIZE v16; // [rsp+60h] [rbp+18h] BYREF

  v16 = a3;
  v5 = a2;
  *a4 = 0;
  v14 = 0LL;
  v6 = (NotesManager *)((char *)this - 112);
  ViewInfo = NotesManager::_GetViewInfo((char *)this - 112, a2, &v14);
  v8 = ViewInfo;
  v9 = retaddr;
  if ( ViewInfo < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x7F7,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)ViewInfo);
  if ( v8 )
  {
    v10 = NotesManager::_StashPendingTrySetSize(v6, v5, &v16);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 2042LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v10);
      goto LABEL_10;
    }
  }
  else
  {
    v10 = NotesManager::_TrySetSize(v9, (const struct ViewInfo *)v14, &v16, a4);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 2046LL;
      goto LABEL_8;
    }
  }
  v11 = 0;
LABEL_10:
  if ( *((_QWORD *)&v14 + 1) )
    std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v14 + 1));
  return v11;
}
