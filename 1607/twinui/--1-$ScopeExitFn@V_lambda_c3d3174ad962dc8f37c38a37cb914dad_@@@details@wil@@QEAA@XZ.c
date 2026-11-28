/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_c3d3174ad962dc8f37c38a37cb914dad_@@@details@wil@@QEAA@XZ @ 0x180440378
 * Callers:
 *     _NotesManager::MoveOutOfPenWorkspace_::_1_::dtor$0 @ 0x180443794 (_NotesManager--MoveOutOfPenWorkspace_--_1_--dtor$0.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_HideNotesBackgroundWindow@NotesManager@@AEAAJXZ @ 0x18044AF8C (-_HideNotesBackgroundWindow@NotesManager@@AEAAJXZ.c)
 */

void __fastcall wil::details::ScopeExitFn<_lambda_c3d3174ad962dc8f37c38a37cb914dad_>::~ScopeExitFn<_lambda_c3d3174ad962dc8f37c38a37cb914dad_>(
        __int64 a1)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    v1 = NotesManager::_HideNotesBackgroundWindow(*(NotesManager **)a1);
    if ( v1 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x882,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v1);
  }
}
