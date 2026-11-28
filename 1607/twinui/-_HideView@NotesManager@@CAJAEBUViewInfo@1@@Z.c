/*
 * XREFs of ?_HideView@NotesManager@@CAJAEBUViewInfo@1@@Z @ 0x18044B014
 * Callers:
 *     ?_CloseApplication@NotesManager@@AEAAJXZ @ 0x180447C64 (-_CloseApplication@NotesManager@@AEAAJXZ.c)
 *     ?_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_N@Z @ 0x18044D7B8 (-_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall NotesManager::_HideView(const struct ViewInfo *a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)a1 + 3) + 40LL))(*((_QWORD *)a1 + 3), 1LL);
  v2 = v1;
  if ( v1 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xCC1,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)(unsigned int)v1);
  return v2;
}
