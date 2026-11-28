/*
 * XREFs of ?AbortRequest@CHttpRequest@@QEAAXXZ @ 0x180079C98
 * Callers:
 *     ??1CHttpRequest@@QEAA@XZ @ 0x180079B10 (--1CHttpRequest@@QEAA@XZ.c)
 *     ?WaitForLastAsyncCompletion@CHttpRequest@@IEAAJXZ @ 0x18007A02C (-WaitForLastAsyncCompletion@CHttpRequest@@IEAAJXZ.c)
 * Callees:
 *     ?Unlock@CLock@@QEAAXXZ @ 0x18007A524 (-Unlock@CLock@@QEAAXXZ.c)
 *     ?Lock@CLock@@QEAAJXZ @ 0x18007A578 (-Lock@CLock@@QEAAJXZ.c)
 *     WPP_SF_D @ 0x18010248C (WPP_SF_D.c)
 */

void __fastcall CHttpRequest::AbortRequest(HANDLE *this)
{
  DWORD LastError; // eax

  if ( !SetEvent(this[4])
    && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
  {
    LastError = GetLastError();
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 119LL, &WPP_751ceb06670a68f026d45ec6ae3e15f8_Traceguids, LastError);
  }
  CLock::Lock((CLock *)(this + 17));
  if ( *this )
  {
    WinHttpCloseHandle(*this);
    *this = 0LL;
  }
  CLock::Unlock((CLock *)(this + 17));
  CHttpRequest::CloseConnection((CHttpRequest *)this);
}
