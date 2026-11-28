/*
 * XREFs of ?AbortRequest@CHttpRequest@@QEAAXXZ @ 0x18001C838
 * Callers:
 *     ?WaitForLastAsyncCompletion@CHttpRequest@@IEAAJXZ @ 0x18001D600 (-WaitForLastAsyncCompletion@CHttpRequest@@IEAAJXZ.c)
 *     ??1CHttpRequest@@QEAA@XZ @ 0x18001D6BC (--1CHttpRequest@@QEAA@XZ.c)
 * Callees:
 *     ?Unlock@CLock@@QEAAXXZ @ 0x18001D948 (-Unlock@CLock@@QEAAXXZ.c)
 *     ?Lock@CLock@@QEAAJXZ @ 0x18001D9AC (-Lock@CLock@@QEAAJXZ.c)
 *     WPP_SF_D @ 0x180163BD4 (WPP_SF_D.c)
 */

void __fastcall CHttpRequest::AbortRequest(HANDLE *this)
{
  DWORD LastError; // eax

  if ( !SetEvent(this[4])
    && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
  {
    LastError = GetLastError();
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 122LL, &WPP_1c90feb445c33ea20efb94a98f4e6996_Traceguids, LastError);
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
