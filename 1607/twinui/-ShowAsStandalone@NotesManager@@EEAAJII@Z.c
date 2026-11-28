/*
 * XREFs of ?ShowAsStandalone@NotesManager@@EEAAJII@Z @ 0x1804452B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180102FEC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_GetViewInfo@NotesManager@@AEAAJHAEAV?$shared_ptr@UViewInfo@NotesManager@@@std@@@Z @ 0x180449F54 (-_GetViewInfo@NotesManager@@AEAAJHAEAV-$shared_ptr@UViewInfo@NotesManager@@@std@@@Z.c)
 *     ?_ShowAsStandalone@NotesManager@@AEAAJAEBUViewInfo@1@I@Z @ 0x18044D930 (-_ShowAsStandalone@NotesManager@@AEAAJAEBUViewInfo@1@I@Z.c)
 *     ?_StashPendingShowAsStandalone@NotesManager@@AEAAJII@Z @ 0x18044E650 (-_StashPendingShowAsStandalone@NotesManager@@AEAAJII@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::ShowAsStandalone(NotesManager *this, __int64 a2, unsigned int a3)
{
  unsigned int v4; // ebp
  NotesManager *v5; // rdi
  int ViewInfo; // eax
  int v7; // ebx
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  __int128 v12; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = a2;
  v12 = 0LL;
  v5 = (NotesManager *)((char *)this - 112);
  ViewInfo = NotesManager::_GetViewInfo((char *)this - 112, a2, &v12);
  v7 = ViewInfo;
  if ( ViewInfo < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x78F,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)ViewInfo);
  if ( v7 )
  {
    v8 = NotesManager::_StashPendingShowAsStandalone(v5, v4, a3);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 1938LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v8);
      goto LABEL_10;
    }
  }
  else
  {
    v8 = NotesManager::_ShowAsStandalone(v5, (const struct ViewInfo *)v12, a3);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 1942LL;
      goto LABEL_8;
    }
  }
  v9 = 0;
LABEL_10:
  if ( *((_QWORD *)&v12 + 1) )
    std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v12 + 1));
  return v9;
}
