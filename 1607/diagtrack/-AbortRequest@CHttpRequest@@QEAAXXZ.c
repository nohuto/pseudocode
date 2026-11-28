/*
 * XREFs of ?AbortRequest@CHttpRequest@@QEAAXXZ @ 0x180010228
 * Callers:
 *     ??1CHttpRequest@@QEAA@XZ @ 0x18000FAF0 (--1CHttpRequest@@QEAA@XZ.c)
 *     ?WaitForLastAsyncCompletion@CHttpRequest@@IEAAJXZ @ 0x18001123C (-WaitForLastAsyncCompletion@CHttpRequest@@IEAAJXZ.c)
 * Callees:
 *     ?Unlock@CLock@@QEAAXXZ @ 0x180011474 (-Unlock@CLock@@QEAAXXZ.c)
 *     ?Lock@CLock@@QEAAJXZ @ 0x180011534 (-Lock@CLock@@QEAAJXZ.c)
 *     WPP_SF_d @ 0x180104D04 (WPP_SF_d.c)
 */

void __fastcall CHttpRequest::AbortRequest(HANDLE *this)
{
  DWORD LastError; // eax

  if ( !SetEvent(this[4])
    && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
  {
    LastError = GetLastError();
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 121LL, &WPP_28bc919f90f7385e9d02fd8a5fc261bc_Traceguids, LastError);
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
