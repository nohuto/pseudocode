/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_00a113dfa8b09b64bf9a0836bacd4581_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180444750
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_CloseApplication@NotesManager@@AEAAJXZ @ 0x180447C64 (-_CloseApplication@NotesManager@@AEAAJXZ.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_00a113dfa8b09b64bf9a0836bacd4581_>::Run(
        __int64 a1)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = NotesManager::_CloseApplication(*(NotesManager **)(a1 + 16));
  if ( v1 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1042,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v1);
}
