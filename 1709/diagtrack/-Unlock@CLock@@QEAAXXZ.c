/*
 * XREFs of ?Unlock@CLock@@QEAAXXZ @ 0x180149240
 * Callers:
 *     ?AbortRequest@CHttpRequest@@QEAAXXZ @ 0x1801430C0 (-AbortRequest@CHttpRequest@@QEAAXXZ.c)
 *     ?CloseConnection@CHttpRequest@@IEAAXXZ @ 0x180143520 (-CloseConnection@CHttpRequest@@IEAAXXZ.c)
 *     ?CreateConnectionAndSendRequestImpl@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0@Z @ 0x180143740 (-CreateConnectionAndSendRequestImpl@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@Z.c)
 *     ?LeaveWinHttpRequest@CHttpRequest@@IEAAXXZ @ 0x180144E04 (-LeaveWinHttpRequest@CHttpRequest@@IEAAXXZ.c)
 *     ??1CLock@@QEAA@XZ @ 0x180149118 (--1CLock@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CLock::Unlock(CLock *this)
{
  if ( *((_DWORD *)this + 12) )
  {
    if ( *((_DWORD *)this + 14) )
    {
      LeaveCriticalSection(*((LPCRITICAL_SECTION *)this + 5));
      _InterlockedDecrement((volatile signed __int32 *)this + 14);
    }
  }
  else if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDu, (__int64)&WPP_6c93ee951b1930e74e3e3cbc808389a9_Traceguids);
  }
}
