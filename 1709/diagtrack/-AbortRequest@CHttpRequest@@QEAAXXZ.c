/*
 * XREFs of ?AbortRequest@CHttpRequest@@QEAAXXZ @ 0x1801430C0
 * Callers:
 *     ??1CHttpRequest@@QEAA@XZ @ 0x180142EF0 (--1CHttpRequest@@QEAA@XZ.c)
 *     ?WaitForLastAsyncCompletion@CHttpRequest@@IEAAJXZ @ 0x180145D5C (-WaitForLastAsyncCompletion@CHttpRequest@@IEAAJXZ.c)
 * Callees:
 *     WPP_SF_D @ 0x180146270 (WPP_SF_D.c)
 *     ?Lock@CLock@@QEAAJXZ @ 0x1801491DC (-Lock@CLock@@QEAAJXZ.c)
 *     ?Unlock@CLock@@QEAAXXZ @ 0x180149240 (-Unlock@CLock@@QEAAXXZ.c)
 */

void __fastcall CHttpRequest::AbortRequest(HANDLE *this)
{
  DWORD LastError; // eax

  if ( !SetEvent(this[4])
    && WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
  {
    LastError = GetLastError();
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 125LL, &WPP_b943759797273624ac32cc33dd06d9ee_Traceguids, LastError);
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
