/*
 * XREFs of ?ResetIfNeeded@MinNoteHeightHack@NotesManager@@QEAAXXZ @ 0x180444700
 * Callers:
 *     ??1MinNoteHeightHack@NotesManager@@QEAA@XZ @ 0x1804404F4 (--1MinNoteHeightHack@NotesManager@@QEAA@XZ.c)
 *     ?_SetViewSizeAndPosition@NotesManager@@AEAAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@UtagSIZE@@UtagPOINT@@@Z @ 0x18044D49C (-_SetViewSizeAndPosition@NotesManager@@AEAAJAEBV-$shared_ptr@UViewInfo@NotesManager@@@std@@UtagS.c)
 *     ?_TrySetSize@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagSIZE@@PEAH@Z @ 0x18044EAF8 (-_TrySetSize@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagSIZE@@PEAH@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_UpdateViewMinimumSize@NotesManager@@CAJAEBUViewInfo@1@@Z @ 0x18044EE74 (-_UpdateViewMinimumSize@NotesManager@@CAJAEBUViewInfo@1@@Z.c)
 */

void __fastcall NotesManager::MinNoteHeightHack::ResetIfNeeded(const struct ViewInfo **this)
{
  int updated; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*((_BYTE *)this + 9) )
  {
    if ( *((_BYTE *)this + 8) )
    {
      updated = NotesManager::_UpdateViewMinimumSize(*this);
      if ( updated < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x146A,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)updated);
    }
  }
  *((_BYTE *)this + 9) = 1;
}
