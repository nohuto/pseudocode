/*
 * XREFs of ?s_WaitBeforeCursing@CWaitTask@@CAXPEAXE@Z @ 0x1800B3FA0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x1800B4214 (-SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z.c)
 *     ?_StartWaitCursor@CWaitTask@@AEAAXXZ @ 0x1800FAAC4 (-_StartWaitCursor@CWaitTask@@AEAAXXZ.c)
 */

void __fastcall CWaitTask::s_WaitBeforeCursing(PVOID a1, char a2)
{
  HWND v3; // rcx
  HCURSOR v4; // rcx
  DWORD CurrentThreadId; // eax

  if ( a2 )
  {
    CWaitTask::_StartWaitCursor((CWaitTask *)a1);
    SHProcessMessagesUntilEvent(v3, *((void **)a1 + 2), 0xFFFFFFFF);
    v4 = (HCURSOR)*((_QWORD *)a1 + 3);
    if ( v4 )
    {
      SetCursor(v4);
      *((_QWORD *)a1 + 3) = 0LL;
    }
    if ( *((_BYTE *)a1 + 36) )
    {
      CurrentThreadId = GetCurrentThreadId();
      AttachThreadInput(*((_DWORD *)a1 + 8), CurrentThreadId, 0);
      *((_BYTE *)a1 + 36) = 0;
    }
  }
  CWaitTask::Release((CWaitTask *)a1);
}
