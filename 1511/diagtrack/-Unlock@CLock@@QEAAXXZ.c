/*
 * XREFs of ?Unlock@CLock@@QEAAXXZ @ 0x18007A524
 * Callers:
 *     ?CreateConnectionAndSendRequest@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0@Z @ 0x180078FB0 (-CreateConnectionAndSendRequest@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAX.c)
 *     ??1CLock@@QEAA@XZ @ 0x180079C18 (--1CLock@@QEAA@XZ.c)
 *     ?AbortRequest@CHttpRequest@@QEAAXXZ @ 0x180079C98 (-AbortRequest@CHttpRequest@@QEAAXXZ.c)
 *     ?CloseConnection@CHttpRequest@@IEAAXXZ @ 0x18007A404 (-CloseConnection@CHttpRequest@@IEAAXXZ.c)
 *     ?LeaveWinHttpRequest@CHttpRequest@@IEAAXXZ @ 0x18007A4EC (-LeaveWinHttpRequest@CHttpRequest@@IEAAXXZ.c)
 * Callees:
 *     WPP_SF_ @ 0x180102468 (WPP_SF_.c)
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
  else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 13LL, &WPP_2948b4c8fc9af1a69bd1a6a16028fc6d_Traceguids);
  }
}
